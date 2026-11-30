# Recursion fundamentals

Three focused exercises complement the judge solutions. Include `recursion.hpp`
and call the functions in the `training` namespace; the regression suite demonstrates usage.

| Function | Contract | Time | Auxiliary space |
| --- | --- | --- | --- |
| `binarySearch(values, left, right, target)` | Sorted ascending vector; inclusive valid bounds, or left > right for an empty range; returns index or -1 | O(log n) | O(log n) stack |
| `decimalToBinary(value)` | Nonnegative unsigned integer; zero returns "0" | O(b^2) for string construction | O(b) peak, including stack and strings |
| `sumOfNaturalNumbers(n)` | Nonnegative integer; use small n to avoid stack exhaustion | O(n) | O(n) stack |

Here b is the number of binary digits. The recursive search is a teaching counterpart
to the iterative LeetCode solution. For large sums, prefer the arithmetic formula
with appropriate overflow handling rather than linear recursion.
