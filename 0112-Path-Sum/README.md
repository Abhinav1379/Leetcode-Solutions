\# 112. Path Sum



\*\*Difficulty:\*\* Easy  

\*\*Topics:\*\* Tree, Depth-First Search, Breadth-First Search, Binary Tree



\## Problem Statement



Given the `root` of a binary tree and an integer `targetSum`, return `true` if the tree has a \*\*root-to-leaf\*\* path such that adding up all the values along the path equals `targetSum`.



A \*\*leaf\*\* is a node with no children.



\### Examples



\- \*\*Input:\*\* `root = \[5,4,8,11,null,13,4,7,2,null,null,null,1]`, `targetSum = 22`  

&#x20; \*\*Output:\*\* `true`  

&#x20; \*\*Explanation:\*\* The root-to-leaf path `5 -> 4 -> 11 -> 2` sums to `22`.



\- \*\*Input:\*\* `root = \[1,2,3]`, `targetSum = 5`  

&#x20; \*\*Output:\*\* `false`  



\- \*\*Input:\*\* `root = \[]`, `targetSum = 0`  

&#x20; \*\*Output:\*\* `false`



\---



\## Approach: Recursive Depth-First Search (DFS)



We traverse the tree from the root down to its leaf nodes while subtracting the current node's value from `targetSum`:



1\. \*\*Base Case (Empty Tree):\*\* If the current node is `null`, return `false`.

2\. \*\*Leaf Node Check:\*\* If both `left` and `right` children are `null`, check if the remaining `targetSum` equals the current node's value.

3\. \*\*Recursive Step:\*\* Subtract `root.val` from `targetSum` and recursively check the left and right subtrees. Return `true` if either path succeeds.



\---



\## Complexity Analysis



\- \*\*Time Complexity:\*\* `O(N)` — In the worst case, we visit every node in the binary tree once.

\- \*\*Space Complexity:\*\* `O(H)` — Used by the recursion call stack, where `H` is the height of the tree (`O(N)` for a skewed tree, `O(log N)` for a balanced tree).



\---



\## Key Pattern



\- \*\*Top-Down State Passing:\*\* Instead of tracking a running sum down the tree and comparing at the leaf, subtracting the current value from `targetSum` simplifies the leaf check to a single equality comparison.

