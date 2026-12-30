\# 39. Combination Sum



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Array, Backtracking  

\*\*Link:\*\* \[LeetCode - Combination Sum](https://leetcode.com/problems/combination-sum/description/)



\## Problem Statement



Given an array of \*\*distinct\*\* integers `candidates` and a target integer `target`, return a list of all \*\*unique combinations\*\* of `candidates` where the chosen numbers sum to `target`. You may return the combinations in \*\*any order\*\*.



The \*\*same\*\* number may be chosen from `candidates` an \*\*unlimited number of times\*\*. Two combinations are unique if the frequency of at least one of the chosen numbers is different.



\## Examples



\*\*Example 1:\*\*

```text

Input: candidates = \[2,3,6,7], target = 7

Output: \[\[2,2,3],\[7]]

```



\*\*Example 2:\*\*

```text

Input: candidates = \[2,3,5], target = 8

Output: \[\[2,2,2,2],\[2,3,3],\[3,5]]

```



\*\*Example 3:\*\*

```text

Input: candidates = \[2], target = 1

Output: \[]

```



\## Constraints



\- `1 <= candidates.length <= 30`

\- `2 <= candidates\[i] <= 40`

\- All elements of `candidates` are distinct.

\- `1 <= target <= 40`

\- Fewer than 150 unique combinations for any given input.



\## Approach: Backtracking with Pruning



1\. \*\*Sort\*\* `candidates` in ascending order to enable early termination.

2\. Explore combinations recursively starting from index `start` with the current `remaining` sum and `path`.

3\. If `remaining == 0`, add a copy of `path` to the result.

4\. Loop from `i = start` to the end of `candidates`:

&#x20;  - If `candidates\[i] > remaining`, break early because all subsequent elements are also larger.

&#x20;  - Add `candidates\[i]` to `path`, recurse with index `i` (allowing reuse of the same element) and `remaining - candidates\[i]`, then backtrack.

5\. Passing `i` instead of `0` prevents duplicate permutations like `\[2, 3]` and `\[3, 2]`.



\## Complexity Analysis



Let $N$ be the number of candidates, $T$ be the `target`, and $M$ be the smallest value in `candidates`.



\- \*\*Time Complexity:\*\* $O(N^{\\frac{T}{M} + 1})$ — In the worst case, the backtracking tree has branching factor up to $N$ and maximum depth $\\frac{T}{M}$. Sorting takes $O(N \\log N)$, which is dominated by the search.

\- \*\*Space Complexity:\*\* $O(\\frac{T}{M})$ — Recursion call stack and current `path` storage (excluding the output list).

