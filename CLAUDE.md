# BruteForce-For-Fun

Competitive programming solutions (C++) and data-structure implementations.

## Commit messages

Always follow [COMMIT_CONVENTION.md](COMMIT_CONVENTION.md): `<type>(<scope>): <subject>`.

When asked for a commit message:
1. Look at the staged diff (`git diff --cached`), or the unstaged one if nothing is staged.
2. Pick the scope from the changed paths:
   - `Storage/LC` → `LC`, `Storage/CF` → `CF`, `Storage/CSES` → `CSES`
   - `Storage/Practice` → `practice`, `Sample Imp/` → `impl`
   - repo-wide config/docs (`.clang-format`, `.gitignore`, `.vscode`, README) → `repo`
3. Use `feat` for a new solution/impl, `fix` for correcting one, `style` for formatting only.
4. Put the problem id/name first in the subject (e.g. `feat(LC): 69 sqrt(x) binary search`).
5. If the changes span unrelated scopes, suggest splitting them into separate commits.

Hooks live in `.githooks/` (enabled with `git config core.hooksPath .githooks`).
