\# 15. 3Sum



\## Problem Summary

Given an integer array `nums`, return all distinct triplets `\[nums\[i], nums\[j], nums\[k]]` such that `i != j`, `i != k`, `j != k`, and `nums\[i] + nums\[j] + nums\[k] == 0`.



\## Approach: Sorting + Two Pointers

1\. Sort `nums` in ascending order (`O(n log n)`).

2\. Iterate `i` from `0` to `n - 3` as the fixed anchor:

&#x20;  - Skip duplicate anchor values (`nums\[i] == nums\[i - 1]`).

&#x20;  - Stop early if `nums\[i] > 0` since subsequent elements cannot sum to `0` with a positive anchor.

3\. Use two pointers (`left = i + 1`, `right = n - 1`) to find pairs summing to `-nums\[i]`:

&#x20;  - If the sum equals `0`, record the triplet, move both pointers inward, and skip duplicate values at `left` and `right`.

&#x20;  - If the sum is less than `0`, increment `left`.

&#x20;  - If the sum is greater than `0`, decrement `right`.



\## Complexity

\- \*\*Time Complexity:\*\* `O(n^2)` — outer loop runs `O(n)` times and the two-pointer scan runs in `O(n)` per iteration; sorting takes `O(n log n)`.

\- \*\*Space Complexity:\*\* `O(1)` auxiliary space (excluding output storage and sorting stack/buffer overhead).



\## Files

\- `solution.py` — Python 3 implementation

\- `solution.c` — C implementation with dynamic heap allocation for LeetCode's `threeSum` signature

