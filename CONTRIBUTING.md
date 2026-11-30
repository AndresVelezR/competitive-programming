# Contributing

## Add a solution

1. Create `solutions/<judge>/<id>-<problem-slug>/`. Use lowercase kebab-case names,
   LeetCode IDs padded to four digits, and `gym-<contest><letter>` for Codeforces Gym.
2. Add one `solution.cpp` using standard C++11 headers. LeetCode submissions expose
   `class Solution`; Codeforces and UVa submissions use `main()` and standard I/O.
3. Add a `README.md` with Approach, Complexity, Assumptions and edge cases, and
   Validation sections. Link to the original problem and document input mutation.
4. Add focused regression cases to `tests/solutions_test.cpp`. Follow its class or
   entry-point renaming pattern, and check exact output for console programs.
5. Update the root index and run `bash scripts/test.sh` or `./scripts/test.ps1`.

Place judge-independent exercises in `algorithms/<topic>/` with documented contracts
and tests. Keep one clear implementation per judge problem; Git history preserves
superseded variants. Avoid temporary experiments and duplicate solution trees.

Use English, four-space indentation, standard headers, LF line endings, and a final
newline. Keep compiler outputs, personal editor settings, and credentials out of Git.

## Commit changes

Follow Conventional Commits: `type(scope): description`, with optional scope and a
concise English imperative description. Keep each commit focused.

```text
feat(leetcode): add binary search solution
fix(uva): handle trailing uncovered cells
test(codeforces): cover equal tower sizes
docs: clarify solution complexity
chore(repo): unify solution directories
```

Do not add automated co-author trailers or tool attribution. Preserve published
history unless a rewrite is explicitly agreed. Before committing, run the tests,
`git diff --check`, and inspect `git diff --staged`. Fetch and integrate remote changes
before pushing.
