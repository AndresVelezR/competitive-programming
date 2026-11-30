#ifndef COMPETITIVE_PROGRAMMING_RECURSION_HPP
#define COMPETITIVE_PROGRAMMING_RECURSION_HPP

#include <string>
#include <vector>

namespace training {
inline int binarySearch(const std::vector<int>& values, int left, int right, int target) {
    if (left > right) return -1;
    const int middle = left + (right - left) / 2;
    if (values[middle] == target) return middle;
    return values[middle] > target
        ? binarySearch(values, left, middle - 1, target)
        : binarySearch(values, middle + 1, right, target);
}

inline std::string decimalToBinary(unsigned int value) {
    if (value < 2) return std::to_string(value);
    return decimalToBinary(value / 2) + static_cast<char>('0' + value % 2);
}

// Teaching exercise: use small n to keep recursion depth bounded.
inline unsigned long long sumOfNaturalNumbers(unsigned int n) {
    if (n == 0) return 0;
    return n + sumOfNaturalNumbers(n - 1);
}
}  // namespace training

#endif
