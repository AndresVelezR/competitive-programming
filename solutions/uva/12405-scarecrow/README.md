# Scarecrow

[Original problem](https://onlinejudge.org/index.php?Itemid=8&option=com_onlinejudge&page=show_problem&problem=3836)

## Approach

At the first uncovered fertile cell, place a scarecrow to cover that cell and the next two positions, then skip them. Near the right edge only the remaining cells matter.

## Complexity

O(n) time and O(n) storage for the field; O(1) auxiliary space beyond the input string.

## Assumptions and edge cases

Read t, then field length and a string of dots and hashes per case. Print Case x: y. All infertile cells require zero scarecrows.

## Validation

Run the repository test suite described in the root README.
