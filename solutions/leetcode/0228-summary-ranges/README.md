# Summary Ranges

[Problem on LeetCode](https://leetcode.com/problems/summary-ranges/)

## Approach

Extend each consecutive run, then emit either a single value or its first and last values. Every input value belongs to exactly one emitted run.

## Complexity

O(n) time and O(1) auxiliary space, excluding returned strings.

## Assumptions and edge cases

Input must be sorted with unique integers. Widen subtraction to long long to avoid integer overflow at the boundaries. The input is unchanged.

## Validation

Run the regression suite from the repository root as described in the main README.
