# Stick Lengths

[Original problem](https://codeforces.com/problemset/gymProblem/102961/I)

## Approach

Sort the lengths and choose a median. A median minimizes the sum of absolute deviations. Accumulate the cost in a 64-bit integer.

## Complexity

O(n log n) time and O(n) storage for lengths, with O(log n) sorting stack.

## Assumptions and edge cases

Read positive n followed by n lengths. Print the minimum total adjustment cost. Retains the Codeforces Gym source used in the original collection.

## Validation

Run the repository test suite described in the root README.
