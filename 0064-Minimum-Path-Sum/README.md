\# 64. Minimum Path Sum



\- \*\*Difficulty:\*\* Medium

\- \*\*Topics:\*\* Array, Dynamic Programming, Matrix

\- \*\*Link:\*\* \[Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/)



\## Problem Statement



Given an `m x n` grid filled with non-negative numbers, find a path from top left to bottom right that minimizes the sum of all numbers along its path. You can only move either down or right at any point in time.



\## Examples



\### Example 1

\- \*\*Input:\*\* `grid = \[\[1,3,1],\[1,5,1],\[4,2,1]]`

\- \*\*Output:\*\* `7`

\- \*\*Explanation:\*\* The path `1 -> 3 -> 1 -> 1 -> 1` minimizes the sum.



\### Example 2

\- \*\*Input:\*\* `grid = \[\[1,2,3],\[4,5,6]]`

\- \*\*Output:\*\* `12`



\## Constraints



\- `m == grid.length`

\- `n == grid\[i].length`

\- `1 <= m, n <= 200`

\- `0 <= grid\[i]\[j] <= 200`



\## Approach



Use in-place dynamic programming to accumulate the minimum path sum to each cell:

1\. Update the first column by adding the value from the cell above.

2\. Update the first row by adding the value from the cell to the left.

3\. For every remaining cell `(i, j)`, add the minimum of `grid\[i - 1]\[j]` and `grid\[i]\[j - 1]`.

4\. Return the bottom-right cell `grid\[m - 1]\[n - 1]`.



\## Complexity Analysis



\- \*\*Time Complexity:\*\* `O(m \* n)` — each cell is visited once.

\- \*\*Space Complexity:\*\* `O(1)` — computed in-place without extra memory.

