# Competitive Programming

C++ solutions with concise explanations, complexity analysis, and regression tests.
Built for deliberate practice: understand the approach, implement it clearly, and
verify the edge cases.

## Solutions

The current collection covers five LeetCode problems. Each problem directory contains
one judge-compatible implementation and an explanation of its approach and assumptions.

| ID | Problem | Technique | Time | Extra space |
| --- | --- | --- | --- | --- |
| 0014 | [Longest Common Prefix](solutions/leetcode/0014-longest-common-prefix/) | Prefix scanning | O(S) | O(m) |
| 0056 | [Merge Intervals](solutions/leetcode/0056-merge-intervals/) | Sorting and sweep | O(n log n) | O(log n) |
| 0121 | [Best Time to Buy and Sell Stock](solutions/leetcode/0121-best-time-to-buy-and-sell-stock/) | Running minimum | O(n) | O(1) |
| 0228 | [Summary Ranges](solutions/leetcode/0228-summary-ranges/) | Linear scan | O(n) | O(1) |
| 0238 | [Product of Array Except Self](solutions/leetcode/0238-product-of-array-except-self/) | Prefix and suffix products | O(n) | O(1) |

Here, n is the number of input elements, S is the number of characters inspected,
and m is the first string's length. Extra space excludes returned output and includes
the sorting stack and the working prefix string.

## Structure

```text
solutions/leetcode/
  <id>-<problem-slug>/
    solution.cpp          # LeetCode class Solution interface
    README.md             # Approach, complexity, and edge cases
scripts/test.ps1           # Windows test runner
tests/solutions_test.cpp   # Shared regression suite
CONTRIBUTING.md            # Repository and commit conventions
```

Solutions use standard C++11 and have no external dependencies. Each `solution.cpp`
can be submitted independently to LeetCode. Local execution uses the test driver
because judge submissions do not include a `main()` function.

## Run tests

Install a C++11-capable compiler and run the following from the repository root.

**Windows / PowerShell**

```powershell
./scripts/test.ps1
```

Use `-Compiler <path>` to select a compiler that is not available as `g++` on your PATH.

**Linux / macOS**

```sh
mkdir -p build
g++ -std=c++11 -Wall -Wextra -Wpedantic -Werror tests/solutions_test.cpp -o build/solutions-test
./build/solutions-test
```

The suite covers standard examples, empty inputs, short prefixes, nested and touching
intervals, zero products, and integer boundaries. Compilation warnings are treated
as errors. A successful run reports `Passed 30 regression cases.` Generated binaries
stay in the ignored `build/` directory. Validation is local; online judge results
are not tracked here.

## Practice workflow

1. Read the constraints and derive a straightforward solution independently.
2. Identify the key invariant and improve the time or space complexity.
3. Implement the solution and test the cases most likely to break it.
4. Explain the approach, assumptions, and complexity in the problem README.
5. Revisit challenging problems and derive the solution again from first principles.

See [Contributing](CONTRIBUTING.md) for naming, testing, and Conventional Commits.
