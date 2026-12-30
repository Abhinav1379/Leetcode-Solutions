\# 40. Combination Sum II



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Array, Backtracking  

\*\*Link:\*\* \[LeetCode - Combination Sum II](https://leetcode.com/problems/combination-sum-ii/)



\## Problem Statement



Given a collection of candidate numbers (`candidates`) and a target number (`target`), find all unique combinations in `candidates` where the candidate numbers sum to `target`.



Each number in `candidates` may only be used \*\*once\*\* in the combination. The solution set must not contain duplicate combinations.



\## Examples



\### Example 1

\- \*\*Input:\*\* `candidates = \[10,1,2,7,6,1,5], target = 8`

\- \*\*Output:\*\* `\[\[1,1,6],\[1,2,5],\[1,7],\[2,6]]`



\### Example 2

\- \*\*Input:\*\* `candidates = \[2,5,2,1,2], target = 5`

\- \*\*Output:\*\* `\[\[1,2,2],\[5]]`



\## Constraints



\- `1 <= candidates.length <= 100`

\- `1 <= candidates\[i] <= 50`

\- `1 <= target <= 30`



\## Approach: Sorting + Backtracking with Pruning



1\. \*\*Sort the array:\*\* Sorting places duplicate values adjacent to each other and enables early termination.

2\. \*\*Backtrack with index progression:\*\* Move the starting index to `i + 1` in each recursive call so every element is used at most once.

3\. \*\*Skip duplicates at the same recursion level:\*\* If `i > start` and `candidates\[i] == candidates\[i - 1]`, skip it to avoid generating duplicate combinations while still allowing identical values from different positions in the same path (e.g., `\[1, 1, 6]`).

4\. \*\*Early pruning:\*\* Because the array is sorted, if `candidates\[i] > remaining`, break out of the loop immediately since all subsequent elements will also exceed the remaining target.



\## Complexity Analysis



\- \*\*Time Complexity:\*\* $O(2^n \\cdot n)$ in the worst case, where $n$ is the length of `candidates`. Sorting takes $O(n \\log n)$, exploring subsets takes up to $O(2^n)$, and copying each valid combination takes up to $O(n)$. Pruning and duplicate skipping substantially reduce runtime in practice.

\- \*\*Space Complexity:\*\* $O(n)$ auxiliary space for the recursion stack and current path (excluding the output list).

