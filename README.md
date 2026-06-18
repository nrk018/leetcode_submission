<p align="center">
  <img src="leetcode_logo.png" alt="LeetCode" width="280" />
</p>

<h1 align="center">LeetCode Solutions</h1>

<p align="center">
  Personal solutions written in C++ from my own understanding.<br/>
  Solutions are organized by upload date — one folder per day.
</p>

---

## Progress

| Date | # | Problem | Solution | Time | Space | Concepts |
|------|---|---------|----------|------|-------|----------|
| 18 Jun 2026 | [3](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Longest Substring Without Repeating Characters | [`q3_longest_substring.cpp`](18%20june%202026/q3_longest_substring.cpp) | O(n²) | O(min(n, \|Σ\|)) | Brute force, hash set, strings |
| 18 Jun 2026 | [21](https://leetcode.com/problems/merge-two-sorted-lists/) | Merge Two Sorted Lists | [`q21_merge_list.cpp`](18%20june%202026/q21_merge_list.cpp) | O(n + m) | O(n + m) | Linked list, recursion, merge |
| 18 Jun 2026 | [1344](https://leetcode.com/problems/angle-between-hands-of-a-clock/) | Angle Between Hands of a Clock | [`clock.cpp`](18%20june%202026/clock.cpp) | O(1) | O(1) | Math, geometry |

---

## Repository layout

```
leetcode_submission/
├── leetcode_logo.png
├── README.md
├── c                          # compile / run helper
├── compile_flags.txt
├── include/
│   └── bits/stdc++.h
└── <date>/                    # e.g. 18 june 2026/
    └── *.cpp                  # one file per problem
```

---

## Compile & run

From the repo root:

```bash
# syntax check
./c "18 june 2026/q3_longest_substring.cpp"

# compile and run
./c "18 june 2026/q3_longest_substring.cpp" run
```

Uses C++17 with `g++` (or `clang++` as fallback).

---

## Notes

- Each `.cpp` file includes a `main()` with sample test cases for local verification.
- Time and space complexities reflect the approach used in that file, not necessarily the optimal LeetCode solution.
- New days are added as new folders; this table is updated as problems are solved.
