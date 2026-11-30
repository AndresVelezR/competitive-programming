# Valid Palindrome

[Original problem](https://leetcode.com/problems/valid-palindrome/)

## Approach

Scan from both ends, skipping non-alphanumeric characters and comparing letters without case. Cast to unsigned char before using character classification functions.

## Complexity

O(n) time and O(1) auxiliary space.

## Assumptions and edge cases

Input uses the judge ASCII character set. Empty strings and punctuation-only strings are palindromes. Does not mutate the input. The two-pointer implementation replaces the earlier recursive substring variant.

## Validation

Run the repository test suite described in the root README.
