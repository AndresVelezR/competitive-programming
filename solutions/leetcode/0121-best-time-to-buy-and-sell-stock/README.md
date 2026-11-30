# Best Time to Buy and Sell Stock

[Problem on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Approach

Track the minimum price seen so far and the best profit attainable by selling today. This enforces buying before selling.

## Complexity

O(n) time and O(1) auxiliary space.

## Assumptions and edge cases

Empty, singleton, flat, and decreasing inputs return zero. Prices follow the judge constraints. The input is unchanged.

## Validation

Run the regression suite from the repository root as described in the main README.
