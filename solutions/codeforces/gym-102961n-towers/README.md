# Towers

[Original problem](https://codeforces.com/problemset/gymProblem/102961/N)

## Approach

Maintain tower tops in a multiset. Replace the smallest top strictly greater than the next cube; if none exists, start another tower.

## Complexity

O(n log n) time and O(n) auxiliary space.

## Assumptions and edge cases

Read n followed by n cube sizes. Print the minimum tower count. Equal-sized cubes cannot share a tower. Retains the original Codeforces Gym source.

## Validation

Run the repository test suite described in the root README.
