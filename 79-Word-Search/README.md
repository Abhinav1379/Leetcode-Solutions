\# 79. Word Search



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Array, String, Backtracking, Depth-First Search (DFS), Matrix  

\*\*Link:\*\* \[LeetCode 79 - Word Search](https://leetcode.com/problems/word-search/description/)



\## Problem Summary

Given an `m × n` grid of characters `board` and a string `word`, return `true` if `word` exists in the grid.  

The word can be constructed from sequentially adjacent cells (horizontally or vertically), and the same cell cannot be reused within the same word.



\## Approach: Backtracking + Search Pruning

1\. \*\*Frequency Check (Pruning):\*\* Count character occurrences on `board` and in `word`. If any character in `word` appears more times than on the board, return `false` immediately.

2\. \*\*Rarer-End Start (Pruning):\*\* If `word\[0]` appears more frequently on the board than `word\[-1]`, reverse `word` so the DFS explores far fewer dead-end starting branches.

3\. \*\*In-Place DFS Backtracking:\*\*

&#x20;  - Iterate through every cell matching the first character.

&#x20;  - Explore all 4 orthogonal directions recursively.

&#x20;  - Mark the current cell as `'#'` to prevent revisiting it in the current path, then restore its original character when backtracking.



\## Key Pattern

\- \*\*2D Grid Backtracking:\*\* In-place state mutation (`'#'`) + restoration avoids allocating a separate `visited` matrix.

\- \*\*Branch Pruning:\*\* Frequency validation + reversing the search target prevents TLE on skewed/adversarial grids.



\## Complexity Analysis

\- \*\*Time Complexity:\*\* `O(m × n × 3^L)` where `m × n` is the grid size and `L` is the length of `word` (after the first step, there are at most 3 unvisited neighbors).

\- \*\*Space Complexity:\*\* `O(L)` for the recursion call stack (plus `O(1)` fixed-size frequency tracking for ASCII letters).

