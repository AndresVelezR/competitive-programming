# Competitive Programming

A C++ training repository with solutions from LeetCode, Codeforces, and UVa,
plus focused algorithm exercises. Each problem has a clear implementation,
an explanation of its approach and complexity, and local regression coverage.

## Problem index

### LeetCode

| ID | Problem | Technique | Time | Auxiliary space |
| --- | --- | --- | --- | --- |
| 0014 | [Longest Common Prefix](solutions/leetcode/0014-longest-common-prefix/) | Prefix scanning | O(S) | O(m) |
| 0056 | [Merge Intervals](solutions/leetcode/0056-merge-intervals/) | Sorting and sweep | O(n log n) | O(log n) |
| 0121 | [Best Time to Buy and Sell Stock](solutions/leetcode/0121-best-time-to-buy-and-sell-stock/) | Running minimum | O(n) | O(1) |
| 0125 | [Valid Palindrome](solutions/leetcode/0125-valid-palindrome/) | Two pointers | O(n) | O(1) |
| 0228 | [Summary Ranges](solutions/leetcode/0228-summary-ranges/) | Linear scan | O(n) | O(1) |
| 0238 | [Product of Array Except Self](solutions/leetcode/0238-product-of-array-except-self/) | Prefix and suffix products | O(n) | O(1) |
| 0344 | [Reverse String](solutions/leetcode/0344-reverse-string/) | Two pointers | O(n) | O(1) |
| 0704 | [Binary Search](solutions/leetcode/0704-binary-search/) | Binary search | O(log n) | O(1) |
| 0912 | [Sort an Array](solutions/leetcode/0912-sort-an-array/) | Merge sort | O(n log n) | O(n) |

Here n is the input size, S is the number of characters inspected, and m is the
first string length. Auxiliary space excludes returned output and includes working
strings and recursion stacks. Consult each explanation for input assumptions.

### Codeforces and UVa

| Judge / ID | Problem | Technique | Time | Working storage |
| --- | --- | --- | --- | --- |
| Codeforces 1792A | [GamingForces](solutions/codeforces/1792a-gamingforces/) | Greedy pairing | O(n) | O(1) |
| Codeforces Gym 102961I | [Stick Lengths](solutions/codeforces/gym-102961i-stick-lengths/) | Median | O(n log n) | O(n) |
| Codeforces Gym 102961N | [Towers](solutions/codeforces/gym-102961n-towers/) | Greedy and ordered multiset | O(n log n) | O(n) |
| UVa 12405 | [Scarecrow](solutions/uva/12405-scarecrow/) | Greedy coverage | O(n) | O(n) |

Complexities are per test case. Working storage includes input containers.

### Algorithm fundamentals

[Recursion exercises](algorithms/recursion/) cover recursive binary search,
decimal-to-binary conversion, and summing natural numbers. Their contracts and
stack-space tradeoffs are documented alongside the implementations.

## Structure

```text
solutions/
  leetcode/<id>-<slug>/     # Judge-compatible class Solution
  codeforces/<id>-<slug>/   # Standalone standard-input programs
  uva/<id>-<slug>/          # Standalone standard-input programs
algorithms/recursion/      # Focused exercises without a judge dependency
scripts/                   # PowerShell and Bash test runners
tests/solutions_test.cpp   # Function and console I/O regression tests
CONTRIBUTING.md            # Naming, testing, and commit conventions
```

Every problem directory contains `solution.cpp` and `README.md`. Each problem has
one maintained implementation. Earlier versions remain in Git history.

## Build and test

Requirements: a C++11-capable compiler, plus PowerShell on Windows or Bash on Linux,
macOS, and WSL. No third-party C++ libraries are required.

Run from the repository root:

```bash
# Linux, macOS, or WSL
bash scripts/test.sh
```

```powershell
# Windows / PowerShell
./scripts/test.ps1
```

Select another compiler with `CXX=clang++ bash scripts/test.sh` or
`./scripts/test.ps1 -Compiler <path>`. Both runners enable strict warnings and stop
on compilation or test failures. Generated files stay in the ignored `build/` folder.

The suite tests every maintained solution and recursion exercise. It checks examples,
empty inputs where supported, integer boundaries, duplicate values, and exact console
output. These are local checks; online judge acceptance is not tracked here.

To run an individual console solution:

```bash
mkdir -p build
g++ -std=c++11 -O2 -Wall -Wextra -Wpedantic solutions/codeforces/gym-102961n-towers/solution.cpp -o build/towers
printf '5\n3 8 2 1 5\n' | ./build/towers
# Output: 2
```

LeetCode solutions omit `main()`: paste the class into the judge or use the test
driver for local execution. Algorithm exercises are exposed through `recursion.hpp`.

## Training workflow

1. Read the constraints and derive a straightforward approach independently.
2. Identify the invariant and improve time or space complexity.
3. Implement the solution and test the cases most likely to break it.
4. Explain the approach, assumptions, and complexity in the problem README.
5. Revisit challenging problems and derive their solutions again.

See [Contributing](CONTRIBUTING.md) for repository conventions and Conventional Commits.
