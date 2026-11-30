#include <algorithm>
#include <vector>

class Solution {
    void sortRange(std::vector<int>& nums, std::vector<int>& buffer,
                   std::size_t begin, std::size_t end) {
        if (end - begin < 2) return;
        const std::size_t middle = begin + (end - begin) / 2;
        sortRange(nums, buffer, begin, middle);
        sortRange(nums, buffer, middle, end);
        std::size_t left = begin;
        std::size_t right = middle;
        std::size_t output = begin;
        while (left < middle && right < end) {
            buffer[output++] = nums[left] <= nums[right] ? nums[left++] : nums[right++];
        }
        while (left < middle) buffer[output++] = nums[left++];
        while (right < end) buffer[output++] = nums[right++];
        std::copy(buffer.begin() + begin, buffer.begin() + end, nums.begin() + begin);
    }
public:
    std::vector<int> sortArray(std::vector<int>& nums) {
        std::vector<int> buffer(nums.size());
        sortRange(nums, buffer, 0, nums.size());
        return nums;
    }
};
