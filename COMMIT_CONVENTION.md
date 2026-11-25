# Commit Message Convention

```
<type>(<scope>): <subject>

[optional body]
```

- `subject`: short, lowercase, no trailing period. For problems, put the problem id/name first.
- One problem (or one tightly related set) per commit when possible.

## Types

| type       | when                                                     |
| ---------- | -------------------------------------------------------- |
| `feat`     | new solved problem / new implementation                  |
| `fix`      | fix a wrong / TLE / WA solution or a bug in an impl      |
| `refactor` | rewrite or restructure without changing the result       |
| `docs`     | notes, README, `top.md`, explanations, links             |
| `style`    | formatting only (clang-format, whitespace)               |
| `test`     | test inputs / test harness                               |
| `chore`    | config, `.gitignore`, `.vscode`, `.clang-format`, moving folders |

## Scopes

| scope      | folder                     | examples                                  |
| ---------- | -------------------------- | ----------------------------------------- |
| `LC`       | `Storage/LC`               | `feat(LC): 3411 count of ...`             |
| `CF`       | `Storage/CF`               | `feat(CF): 1042 div3 a,b,c`               |
| `CSES`     | `Storage/CSES`             | `feat(CSES): sorting - stick lengths, towers` |
| `practice` | `Storage/Practice`         | `feat(practice): 8 queens backtracking`   |
| `impl`     | `Sample Imp/`              | `feat(impl): red-black tree insert`       |
| `repo`     | anything repo-wide         | `chore(repo): update clang-format`        |

Multiple scopes: separate with `,` → `feat(LC,CSES): ...` (prefer splitting into two commits).

## Examples

```
feat(LC): 69 sqrt(x) binary search
fix(LC): 3411 overflow in gcd product
feat(CSES): sorting - stick lengths, towers
feat(impl): trie insert/search/prefix
refactor(LC): restructure folder by topic
docs(LC): add 223 to top problems
style(repo): apply clang-format
chore(repo): ignore build outputs
```

## Enforcement

A `commit-msg` hook in `.githooks/` rejects messages that don't match. Enable it once per clone:

```
git config core.hooksPath .githooks
```

The commit template (`.gitmessage`) shows the format in your editor:

```
git config commit.template .gitmessage
```
