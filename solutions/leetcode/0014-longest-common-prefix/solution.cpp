#include <string>
#include <vector>

// Time: O(total characters inspected). Extra space: O(first string length).
class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& words) {
        if (words.empty()) return "";
        std::string prefix = words.front();
        for (const auto& word : words) {
            std::size_t length = 0;
            while (length < prefix.size() && length < word.size() &&
                   prefix[length] == word[length]) {
                ++length;
            }
            prefix.resize(length);
            if (prefix.empty()) break;
        }
        return prefix;
    }
};
