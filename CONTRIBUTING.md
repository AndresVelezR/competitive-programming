# Contributing

## Naming and layout

- Use English for documentation, comments, identifiers, and commit messages.
- Store judge solutions in `solutions/<judge>/<id>-<kebab-case-title>/`.
- Pad LeetCode IDs to at least four digits; keep the official problem slug recognizable.
- Keep one maintained `solution.cpp` and one explanatory `README.md` per problem.
- Add a judge directory only when adding an actual solution for that platform.
- Keep experimental or superseded code in `practice/` or `archive/attempts/` and label its status.

## Solution checklist

1. Use standard C++ headers and the judge's expected interface.
2. Document the invariant, input assumptions, mutation, and time/space complexity.
3. Remove debugging output from maintained solutions.
4. Add meaningful tests to `tests/solutions_test.cpp` and run the documented command.
5. Update the problem index in the root README.
6. Keep binaries, personal editor settings, and credentials out of Git.

## Commits

Use `type(scope): description` (scope optional), with an English imperative description.
Typical types are `feat`, `fix`, `docs`, `test`, `refactor`, and `chore`.
Keep each commit coherent. Do not add automated co-author trailers or generated-by
attribution. Preserve existing published history unless a rewrite is explicitly agreed.

Before committing, inspect `git diff --check` and `git diff --staged`.
Before pushing, fetch the remote and confirm the branch includes its latest changes.
