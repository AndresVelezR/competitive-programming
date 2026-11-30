#include <cctype>
#include <string>

class Solution {
public:
    bool isPalindrome(const std::string& text) {
        std::size_t left = 0;
        std::size_t right = text.size();
        while (left < right) {
            const unsigned char first = static_cast<unsigned char>(text[left]);
            const unsigned char last = static_cast<unsigned char>(text[right - 1]);
            if (!std::isalnum(first)) { ++left; continue; }
            if (!std::isalnum(last)) { --right; continue; }
            if (std::tolower(first) != std::tolower(last)) return false;
            ++left;
            --right;
        }
        return true;
    }
};
