#include <vector>

// Time: O(n). Extra space: O(1), excluding output. No division.
// Assumes prefix/suffix products and answers fit a signed int.
class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> result(nums.size(), 1);
        for (std::size_t i = 1; i < nums.size(); ++i) {
            result[i] = result[i - 1] * nums[i - 1];
        }
        int suffix = 1;
        for (std::size_t i = nums.size(); i > 0; --i) {
            result[i - 1] *= suffix;
            if (i > 1) suffix *= nums[i - 1];
        }
        return result;
    }
};
