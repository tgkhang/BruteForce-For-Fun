# BST ladder

Base implementation: `Sample Imp/tree/bst/` (`0_tranverse.cpp`, `1_build_tree.cpp`)

Solve in order. File naming follows the rest of `Practice/` (e.g. `lc98.cpp`, `cses1091.cpp`, `675d.cpp`). **Bold** = must try.

---

## Stage 1 — Basic operations (search / insert / delete / inorder)

| Done | Problem | Idea |
| --- | --- | --- |
| [ ] | [LC 700 - Search in a BST](https://leetcode.com/problems/search-in-a-binary-search-tree/) | go left / right by value |
| [ ] | [LC 701 - Insert into a BST](https://leetcode.com/problems/insert-into-a-binary-search-tree/) | walk down, attach at null |
| [ ] | [**LC 450 - Delete Node in a BST**](https://leetcode.com/problems/delete-node-in-a-bst/) | 0 / 1 / 2 children, replace by inorder successor |
| [x] | [**LC 98 - Validate BST**](https://leetcode.com/problems/validate-binary-search-tree/) — [solution](../../LC/BST.cpp) | pass `(low, high)` range or inorder strictly increasing |
| [ ] | [**LC 230 - Kth Smallest Element in a BST**](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | inorder, stop at k |
| [ ] | [**LC 235 - LCA of a BST**](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | first node where p, q split |
| [ ] | [LC 108 - Sorted Array to BST](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/) | middle as root, recurse |
| [ ] | [LC 530 - Minimum Absolute Difference in BST](https://leetcode.com/problems/minimum-absolute-difference-in-bst/) | inorder, compare with `prev` |
| [ ] | [LC 938 - Range Sum of BST](https://leetcode.com/problems/range-sum-of-bst/) | prune branches outside `[lo, hi]` |
| [ ] | [LC 653 - Two Sum IV](https://leetcode.com/problems/two-sum-iv-input-is-a-bst/) | inorder → two pointers |

## Stage 2 — BST properties / construction

| Done | Problem | Idea |
| --- | --- | --- |
| [ ] | [**LC 173 - BST Iterator**](https://leetcode.com/problems/binary-search-tree-iterator/) | stack of left spine, O(h) memory |
| [ ] | [LC 669 - Trim a BST](https://leetcode.com/problems/trim-a-binary-search-tree/) | drop a side when root out of range |
| [ ] | [LC 538 - Convert BST to Greater Tree](https://leetcode.com/problems/convert-bst-to-greater-tree/) | reverse inorder + running sum |
| [ ] | [**LC 1008 - BST from Preorder**](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/) | upper bound recursion, O(n) |
| [ ] | [LC 109 - Sorted List to BST](https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/) | slow / fast middle, or simulate inorder |
| [ ] | [LC 1382 - Balance a BST](https://leetcode.com/problems/balance-a-binary-search-tree/) | inorder → rebuild like LC 108 |
| [ ] | [**LC 99 - Recover BST**](https://leetcode.com/problems/recover-binary-search-tree/) | find the 2 inversions in inorder (Morris for O(1)) |
| [ ] | [LC 96 - Unique BSTs](https://leetcode.com/problems/unique-binary-search-trees/) | Catalan DP: pick each root |
| [ ] | [LC 95 - Unique BSTs II](https://leetcode.com/problems/unique-binary-search-trees-ii/) | build all trees for `[l, r]` |
| [ ] | [LC 449 - Serialize and Deserialize BST](https://leetcode.com/problems/serialize-and-deserialize-bst/) | preorder only, rebuild like LC 1008 |
| [ ] | [**LC 1373 - Maximum Sum BST in Binary Tree**](https://leetcode.com/problems/maximum-sum-bst-in-binary-tree/) | postorder returns `(isBST, min, max, sum)` |

## Stage 3 — `std::set` / `std::map` as a BST (lower_bound tricks)

| Done | Problem | Idea |
| --- | --- | --- |
| [ ] | [**CSES 1091 - Concert Tickets**](https://cses.fi/problemset/task/1091) | multiset, `upper_bound` then step back |
| [ ] | [CSES 1073 - Towers](https://cses.fi/problemset/task/1073) | multiset, replace first top > x |
| [ ] | [**CSES 1163 - Traffic Lights**](https://cses.fi/problemset/task/1163) | set of positions + multiset of gaps |
| [ ] | [CSES 1164 - Room Allocation](https://cses.fi/problemset/task/1164) | sort by start, set of free times |
| [ ] | [LC 729 - My Calendar I](https://leetcode.com/problems/my-calendar-i/) | map, check neighbour intervals |
| [ ] | [LC 220 - Contains Duplicate III](https://leetcode.com/problems/contains-duplicate-iii/) | sliding window set + `lower_bound(x - t)` |
| [ ] | [LC 352 - Data Stream as Disjoint Intervals](https://leetcode.com/problems/data-stream-as-disjoint-intervals/) | map of intervals, merge neighbours |
| [ ] | [CF 1041C - Coffee Break](https://codeforces.com/problemset/problem/1041/C) | set of times, greedy `lower_bound` (1600) |
| [ ] | [**CF 675D - Tree Construction**](https://codeforces.com/problemset/problem/675/D) | parent = predecessor or successor in set (1800) |
| [ ] | [**CSES 1076 - Sliding Window Median**](https://cses.fi/problemset/task/1076) | two multisets, keep balanced |
| [ ] | [CSES 1077 - Sliding Window Cost](https://cses.fi/problemset/task/1077) | same as 1076 + track sums |
| [ ] | [LC 480 - Sliding Window Median](https://leetcode.com/problems/sliding-window-median/) | same as CSES 1076 |

## Stage 4 — Order statistics / balanced BST (PBDS, treap)

| Done | Problem | Idea |
| --- | --- | --- |
| [ ] | [**CSES 2162 - Josephus Problem II**](https://cses.fi/problemset/task/2162) | PBDS `find_by_order` |
| [ ] | [**SPOJ ORDERSET - Order statistic set**](https://www.spoj.com/problems/ORDERSET/) | insert / delete / k-th / count < x |
| [ ] | [LC 315 - Count of Smaller Numbers After Self](https://leetcode.com/problems/count-of-smaller-numbers-after-self/) | right to left, `order_of_key` |
| [ ] | [LC 1649 - Create Sorted Array through Instructions](https://leetcode.com/problems/create-sorted-array-through-instructions/) | rank of x and x + 1 |
| [ ] | [CSES 1144 - Salary Queries](https://cses.fi/problemset/task/1144) | PBDS of `(salary, id)` pairs |
| [ ] | [**CSES 2072 - Cut and Paste**](https://cses.fi/problemset/task/2072) | implicit treap: split / merge |
| [ ] | [CSES 2073 - Substring Reversals](https://cses.fi/problemset/task/2073) | implicit treap + lazy reverse |
| [ ] | [CSES 2074 - Reversals and Sums](https://cses.fi/problemset/task/2074) | implicit treap + lazy reverse + sum |

---

### Notes

- Inorder of a BST is sorted. Most Stage 1–2 problems reduce to "do inorder and keep `prev`".
- Use `long long` bounds (or `nullptr` bounds) when validating, because node values can be `INT_MIN` / `INT_MAX` (see LC 98).
- `std::set` / `std::map` are red-black trees: use `lower_bound` / `upper_bound` on the container itself, not `std::lower_bound` (that one is O(n) on set iterators).
- To erase one copy from a `multiset`, use `ms.erase(ms.find(x))`. `ms.erase(x)` removes all copies.
- PBDS ordered set (k-th element / rank in O(log n)):

  ```cpp
  #include <ext/pb_ds/assoc_container.hpp>
  using namespace __gnu_pbds;
  template <class T>
  using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
  // s.find_by_order(k) -> iterator to k-th (0-indexed), s.order_of_key(x) -> count < x
  ```

  For duplicates, store `pair<value, id>`.
