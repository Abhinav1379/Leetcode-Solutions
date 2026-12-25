\# 46. Permutations



\- \*\*Difficulty:\*\* Medium

\- \*\*Topics:\*\* Array, Backtracking

\- \*\*Problem Link:\*\* \[LeetCode 46 - Permutations](https://leetcode.com/problems/permutations/)



\## Problem Summary

Given an array `nums` of distinct integers, return all possible permutations in any order.



\## Approach: In-Place Backtracking (Swapping)

Instead of maintaining a separate `visited` array and building a temporary path, we can generate all permutations directly in-place by swapping elements:



1\. Maintain a `start` index representing the current position we are fixing.

2\. For every index `i` from `start` to `n - 1`:

&#x20;  - \*\*Choose:\*\* Swap `nums\[start]` with `nums\[i]` to place `nums\[i]` at position `start`.

&#x20;  - \*\*Explore:\*\* Recursively call `backtrack(start + 1)`.

&#x20;  - \*\*Unchoose (Backtrack):\*\* Swap them back to restore the original array state before the next iteration.

3\. \*\*Base Case:\*\* When `start == n`, a complete permutation has been formed—copy `nums` into the result list.



\*(Note: In C, the exact number of permutations is $n!$, so we pre-calculate `totalPerms` to allocate the exact memory needed for `res` and `\*returnColumnSizes`.)\*



\## Complexity Analysis

\- \*\*Time Complexity:\*\* $O(n \\cdot n!)$

&#x20; - There are $n!$ permutations in total, and copying each permutation into the result takes $O(n)$ time.

\- \*\*Space Complexity:\*\* $O(n)$ auxiliary space (excluding output)

&#x20; - The recursion call stack reaches a maximum depth of $n$.

&#x20; - Storing the output requires $O(n \\cdot n!)$ space.



\## Key Pattern

\- \*\*Backtracking / Decision Tree (In-place Swap):\*\* Avoids extra `used\[]` tracking space when elements are distinct.

