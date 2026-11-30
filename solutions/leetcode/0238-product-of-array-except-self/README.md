# Product of Array Except Self

[Problem on LeetCode](https://leetcode.com/problems/product-of-array-except-self/)

## Approach

Store the product strictly to the left of each index in the result. Sweep backward, multiplying by the product strictly to the right. Division is unnecessary.

## Complexity

O(n) time and O(1) auxiliary space, excluding the returned vector.

## Assumptions and edge cases

Assumes prefix/suffix products and answers fit a signed int. Handles one zero, multiple zeros, and negative values. Empty input returns an empty vector. The input is unchanged.

## Validation

Run the regression suite from the repository root as described in the main README.
