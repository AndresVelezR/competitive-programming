# Binary Search

[Original problem](https://leetcode.com/problems/binary-search/)

## Approach

Repeatedly halve the inclusive search interval. Compute the midpoint from the interval width to avoid adding two large indices.

## Complexity

O(log n) time and O(1) auxiliary space.

## Assumptions and edge cases

Input is sorted ascending with unique values and fits int indexing. Returns -1 when missing, including for an empty vector. Does not mutate the input.

## Validation

Run the repository test suite described in the root README.
