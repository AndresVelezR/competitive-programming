# Competitive Programming

C++ solutions to algorithmic problems from **Codeforces**, **UVa Online Judge** and **LeetCode**, organized by technique.
Each solution aims for the optimal time complexity, and most problems include a write-up (`.md`) with the statement and constraints.

## Problems

### Greedy

| Problem | Judge | Key idea | Complexity |
|---|---|---|---|
| [Monocarp and Monsters](code_forces/greedy/gaming_forces) | [Codeforces 1792A](https://codeforces.com/problemset/problem/1792/A) | Only monsters with 1 HP are worth pairing; kill the rest with a single spell | O(n) |
| [Stick Lengths](code_forces/greedy/stick_lengths) | [Codeforces Gym 102961I](https://codeforces.com/problemset/gymProblem/102961/I) | The median minimizes the sum of absolute differences | O(n log n) |
| [Towers](code_forces/greedy/towers) | [Codeforces Gym 102961N](https://codeforces.com/problemset/gymProblem/102961/N) | Place each cube on the tower with the smallest top greater than it (`multiset::upper_bound`) | O(n log n) |
| [Scarecrow](code_forces/greedy/scarecrow) | [UVa 12405](https://onlinejudge.org/index.php?Itemid=8&option=com_onlinejudge&page=show_problem&problem=3836) | Scan left to right; on each uncovered crop, place a scarecrow one cell ahead and skip 3 cells | O(n) |

### Binary Search

| Problem | Judge | Key idea | Complexity |
|---|---|---|---|
| [Binary Search](leetcode/binary_search) | [LeetCode 704](https://leetcode.com/problems/binary-search/) | Iterative halving of the search interval | O(log n) |
| [Recursive Binary Search](leetcode/recursion/recursive_binary_search) | LeetCode 704 | Same search expressed recursively | O(log n) |

### Recursion & Divide and Conquer

| Problem | Judge | Key idea | Complexity |
|---|---|---|---|
| [Sort an Array](leetcode/recursion/sort_an_array) | [LeetCode 912](https://leetcode.com/problems/sort-an-array/) | Merge sort: split, sort halves recursively, merge | O(n log n) |
| [Reverse String](leetcode/recursion/string_reversal) | [LeetCode 344](https://leetcode.com/problems/reverse-string/) | Recursive two-pointer swap, in place | O(n) |
| [Valid Palindrome](leetcode/recursion/valid_palindrome) | [LeetCode 125](https://leetcode.com/problems/valid-palindrome/) | Two versions: recursive, and an optimized two-pointer scan with O(1) extra space | O(n) |
| [Decimal to Binary](leetcode/recursion/non_leetcode/decimal_to_binary.cpp) | — | Recursive division by 2 | O(log n) |
| [Sum of Natural Numbers](leetcode/recursion/non_leetcode/sum_of_natural_numbers.cpp) | — | Basic recursion | O(n) |

## Repository structure

```
code_forces/
└── greedy/<problem>/      <problem>.cpp + <problem>.md (statement and constraints)
leetcode/
├── binary_search/
└── recursion/             recursion and divide and conquer problems
```

## Build and run

Solutions are standalone C++17 programs that read from standard input:

```bash
g++ -std=c++17 -O2 -Wall code_forces/greedy/towers/towers.cpp -o towers
./towers < input.txt
```

LeetCode solutions written as a `class Solution` (e.g. Reverse String) are meant to be pasted into the LeetCode editor.

## Tech

C++17 · STL (`vector`, `multiset`, `sort`, `upper_bound`) · fast I/O (`ios::sync_with_stdio(false)`)
