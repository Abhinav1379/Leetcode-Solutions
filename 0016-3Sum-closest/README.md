\# 16. 3Sum Closest



\- \*\*Difficulty:\*\* Medium

\- \*\*Topics:\*\* Array, Two Pointers, Sorting

\- \*\*Link:\*\* \[LeetCode 16 - 3Sum Closest](https://leetcode.com/problems/3sum-closest/)



\## Problem Statement



Given an integer array `nums` of length `n` and an integer `target`, find three integers at \*\*distinct indices\*\* in `nums` such that their sum is \*\*closest\*\* to `target`. Return the sum of the three integers.



\## Approach: Sorting + Two Pointers



1\. \*\*Sort the array\*\* in ascending order so we can systematically adjust the sum using two pointers.

2\. Initialize `closest` with the sum of the first three elements (`nums\[0] + nums\[1] + nums\[2]`).

3\. Fix the first element `nums\[i]` (iterating `i` from `0` to `n - 3`), skipping consecutive duplicates to avoid redundant work.

4\. Set two pointers: `left = i + 1` and `right = n - 1`.

5\. Compute `curr\_sum = nums\[i] + nums\[left] + nums\[right]`:

&#x20;  - If `curr\_sum == target`, return `target` immediately (exact match).

&#x20;  - If `|curr\_sum - target| < |closest - target|`, update `closest = curr\_sum`.

&#x20;  - If `curr\_sum < target`, increment `left` to increase the sum.

&#x20;  - Otherwise, decrement `right` to decrease the sum.



\## Complexity Analysis



\- \*\*Time Complexity:\*\* $\\mathcal{O}(n^2)$ — Sorting takes $\\mathcal{O}(n \\log n)$, followed by an outer loop of $\\mathcal{O}(n)$ and an inner two-pointer scan of $\\mathcal{O}(n)$.

\- \*\*Space Complexity:\*\* $\\mathcal{O}(\\log n)$ to $\\mathcal{O}(n)$ depending on the sorting algorithm's auxiliary stack/buffer space ($\\mathcal{O}(1)$ extra space outside sorting).

