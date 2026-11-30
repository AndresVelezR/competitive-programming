# Competitive Programming

A personal C++ training repository for building problem-solving skills through
clear implementations, complexity analysis, and repeatable practice. The current
collection focuses on LeetCode; the structure can grow to other judges as needed.

## Repository structure

```text
solutions/
  leetcode/
    <problem-id>-<problem-slug>/
      solution.cpp       # Maintained, judge-compatible implementation
      README.md          # Approach, complexity, and important edge cases
archive/
  attempts/              # Earlier approaches and unfinished drafts
practice/                # Small C++ language experiments
tests/                  # Regression tests for maintained solutions
scripts/                 # Local test commands
docs/                   # Training and contribution guidelines
```

Each problem has one maintained solution. Earlier attempts remain available for
comparison in `archive/attempts/`; they may be incorrect and are not part of the
validated solution collection. Generated files belong in the ignored `build/` folder.

## Problem index

| ID | Problem | Technique | Time | Auxiliary space* |
| --- | --- | --- | --- | --- |
| 0014 | [Longest Common Prefix](solutions/leetcode/0014-longest-common-prefix/) | Prefix scanning | O(S) | O(m) |
| 0056 | [Merge Intervals](solutions/leetcode/0056-merge-intervals/) | Sorting and sweep | O(n log n) | O(log n) |
| 0121 | [Best Time to Buy and Sell Stock](solutions/leetcode/0121-best-time-to-buy-and-sell-stock/) | Running minimum | O(n) | O(1) |
| 0228 | [Summary Ranges](solutions/leetcode/0228-summary-ranges/) | Linear scan | O(n) | O(1) |
| 0238 | [Product of Array Except Self](solutions/leetcode/0238-product-of-array-except-self/) | Prefix and suffix products | O(n) | O(1) |

*S is the total number of characters inspected; m is the first string length.
Space excludes returned output except for the working prefix string. Sorting stack
space is included. These are locally tested solutions, not claims of judge acceptance.

## Run the tests

Requirements: a C++11-capable compiler. PowerShell is needed only for the Windows helper.
No external C++ libraries are required.

Windows / PowerShell, from the repository root:

```powershell
./scripts/test.ps1
# Or select a compiler explicitly:
./scripts/test.ps1 -Compiler 'C:\MinGW\bin\g++.exe'
```

Linux / macOS, from the repository root:

```sh
mkdir -p build
g++ -std=c++11 -Wall -Wextra -Wpedantic -Werror tests/solutions_test.cpp -o build/solutions-test
./build/solutions-test
```

The suite covers examples, empty inputs, zero products, nested and touching intervals,
short prefixes, and integer boundary values. It fails on compilation errors or the
first incorrect result. Historical attempts are deliberately excluded.

## Use a solution

Open a problem folder and read its explanation. Each `solution.cpp` provides the
LeetCode `class Solution` interface without `main()`, ready to paste into the judge.
For local execution, call it from a test driver; the regression suite demonstrates
how to load multiple solutions without class-name collisions.

## Training workflow

1. Choose a problem and write down constraints and a straightforward approach.
2. Try solving it independently before checking a previous implementation.
3. Identify the invariant, improve complexity, and test tricky inputs.
4. Add the maintained solution, an explanation, and focused regression cases.
5. Revisit the problem later and record what made it difficult.

See [Training guide](docs/training.md) and [Contributing](CONTRIBUTING.md) for details.

## Commit conventions

New commits follow Conventional Commits:

```text
feat(leetcode): add binary search solution
fix(leetcode): handle integer boundaries in summary ranges
docs: explain the training workflow
test(leetcode): cover nested intervals
chore(repo): organize historical attempts
```

Use a concise English subject and a focused change. Older commits are retained as
historical records; their messages have not been rewritten. Do not add automated
co-author trailers or tool attribution to commit messages.
