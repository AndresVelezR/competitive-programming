# Longest Common Prefix

[Problem on LeetCode](https://leetcode.com/problems/longest-common-prefix/)

## Approach

Keep a candidate prefix initialized from the first string. For each word, shorten it to the matching prefix. It always remains a prefix of every word processed.

## Complexity

O(S) time for inspected characters; O(m) space for the candidate, where m is the first string length.

## Assumptions and edge cases

Empty input returns an empty string. Check empty words, a short first word, and unrelated words. The input is unchanged.

## Validation

Run the regression suite from the repository root as described in the main README.
