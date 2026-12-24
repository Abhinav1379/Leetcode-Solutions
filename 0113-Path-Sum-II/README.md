\# 113. Path Sum II



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Binary Tree, Depth-First Search (DFS), Backtracking  

\*\*Link:\*\* \[LeetCode 113. Path Sum II](https://leetcode.com/problems/path-sum-ii/description/)



\## Problem Summary

Given the `root` of a binary tree and an integer `targetSum`, return \*\*all root-to-leaf paths\*\* where the sum of the node values in the path equals `targetSum`. A leaf is a node with no children.



\## Approach: DFS + Backtracking

We traverse the tree from the root down to every leaf while maintaining:

1\. `path`: the sequence of node values along the current root-to-leaf branch.

2\. `remaining`: the remaining sum needed (`targetSum` minus the sum of nodes visited so far).



At each node:

\- Append `node.val` to `path` and subtract `node.val` from `remaining`.

\- If the node is a leaf (`left == None` and `right == None`) and `remaining == 0`, store a \*\*copy\*\* of `path` in the result.

\- Otherwise, recurse on the left and right subtrees.

\- Backtrack (pop the current node in Python, or naturally overwrite via `depth` in C) so sibling branches start with the correct path state.



\### Key Pattern \& Edge Cases

\- \*\*No early pruning on negative sums:\*\* Since node values can be negative (`-1000 <= Node.val <= 1000`), we cannot stop early when `remaining < 0`.

\- \*\*Copy before storing:\*\* Always copy the current path array/list when adding to `res`; storing a reference will leave you with mutated/empty lists after backtracking.



\## Complexity Analysis

\- \*\*Time Complexity:\*\* `O(N^2)` in the worst case — visiting every node is `O(N)`, and copying up to `O(N)` leaf paths of length up to `O(N)` takes `O(N^2)`. (For a balanced tree, it is closer to `O(N log N)`.)

\- \*\*Space Complexity:\*\* `O(H)` auxiliary space for the recursion stack and current path, where `H` is the height of the tree (`O(N)` skewed, `O(log N)` balanced), excluding the output array.

