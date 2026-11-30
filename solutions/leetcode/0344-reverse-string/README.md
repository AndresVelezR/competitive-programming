# Reverse String

[Original problem](https://leetcode.com/problems/reverse-string/)

## Approach

Swap opposite characters while moving two indices inward. Use iteration to satisfy the constant extra-space requirement.

## Complexity

O(n) time and O(1) auxiliary space.

## Assumptions and edge cases

Mutates the vector in place. Handles empty, singleton, odd-length, and even-length inputs. A recursive swap would require O(n) stack space.

## Validation

Run the repository test suite described in the root README.
