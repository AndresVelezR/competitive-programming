#include <string>
#include <vector>

// Time: O(n). Extra space: O(1), excluding output.
// Input must be sorted with unique values.
class Solution {
public:
    std::vector<std::string> summaryRanges(std::vector<int>& nums) {
        std::vector<std::string> result;
        for (std::size_t i = 0; i < nums.size(); ++i) {
            const int start = nums[i];
            while (i + 1 < nums.size() &&
                   static_cast<long long>(nums[i + 1]) - nums[i] == 1) {
                ++i;
            }
            std::string range = std::to_string(start);
            if (start != nums[i]) range += "->" + std::to_string(nums[i]);
            result.push_back(range);
        }
        return result;
    }
};
