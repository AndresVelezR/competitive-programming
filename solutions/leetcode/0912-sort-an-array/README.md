# Sort an Array

[Original problem](https://leetcode.com/problems/sort-an-array/)

## Approach

Recursively sort two half-open ranges, merge them into a shared buffer, and copy the sorted range back. Ranges of length zero or one are base cases.

## Complexity

O(n log n) time and O(n) auxiliary space, including the merge buffer and recursion stack.

## Assumptions and edge cases

Mutates the input and returns its sorted values. Handles empty inputs, duplicates, negative values, and already sorted arrays.

## Validation

Run the repository test suite described in the root README.
