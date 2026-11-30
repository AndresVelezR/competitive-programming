# GamingForces

[Original problem](https://codeforces.com/problemset/problem/1792/A)

## Approach

Pair monsters with health one: each pair saves one spell compared with individual kills. Kill every remaining monster individually. The answer is n minus floor(ones / 2).

## Complexity

O(n) time per test case and O(1) auxiliary space.

## Assumptions and edge cases

Read t, then n and n positive health values per case. Print one minimum spell count per line.

## Validation

Run the repository test suite described in the root README.
