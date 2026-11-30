#include <utility>
#include <vector>

class Solution {
public:
    void reverseString(std::vector<char>& text) {
        std::size_t left = 0;
        std::size_t right = text.size();
        while (left < right) {
            --right;
            if (left >= right) break;
            std::swap(text[left++], text[right]);
        }
    }
};
