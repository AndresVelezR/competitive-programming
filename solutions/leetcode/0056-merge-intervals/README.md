# Merge Intervals

[Problem on LeetCode](https://leetcode.com/problems/merge-intervals/)

## Approach

Sort intervals by start, then scan. Append disjoint intervals and extend the last result when intervals overlap or touch. The result remains sorted and disjoint.

## Complexity

O(n log n) time; O(log n) sorting stack plus O(n) returned output.

## Assumptions and edge cases

Sorting mutates the input. Every interval must contain two ordered endpoints. Empty, nested, duplicate, and touching intervals are covered.

## Validation

Run the regression suite from the repository root as described in the main README.
