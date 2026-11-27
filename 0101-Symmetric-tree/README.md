\# 101. Symmetric Tree



\- \*\*Difficulty:\*\* Easy

\- \*\*Topics:\*\* Tree, Depth-First Search, Breadth-First Search, Binary Tree

\- \*\*Problem Link:\*\* \[LeetCode 101 - Symmetric Tree](https://leetcode.com/problems/symmetric-tree/)



\## Problem Statement



Given the `root` of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).



\### Examples



\- \*\*Example 1:\*\*

&#x20; - \*\*Input:\*\* `root = \[1, 2, 2, 3, 4, 4, 3]`

&#x20; - \*\*Output:\*\* `true`

\- \*\*Example 2:\*\*

&#x20; - \*\*Input:\*\* `root = \[1, 2, 2, null, 3, null, 3]`

&#x20; - \*\*Output:\*\* `false`



\## Approach \& Intuition



For a binary tree to be symmetric around its root, its left subtree and right subtree must be \*\*mirror reflections\*\* of one another.



Two subtrees `t1` and `t2` are mirrors if and only if:

1\. \*\*Both are `None` (`NULL`):\*\* Base case — empty subtrees mirror each other (`True`).

2\. \*\*Only one is `None` (`NULL`):\*\* Asymmetric structure (`False`).

3\. \*\*Values match \& outer/inner children mirror:\*\*

&#x20;  - `t1.val == t2.val`

&#x20;  - `t1.left` mirrors `t2.right` \*(outer pair)\*

&#x20;  - `t1.right` mirrors `t2.left` \*(inner pair)\*

