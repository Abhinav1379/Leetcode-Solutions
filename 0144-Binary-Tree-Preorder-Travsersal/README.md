\# 144. Binary Tree Preorder Traversal



\*\*Difficulty:\*\* Easy  

\*\*Topics:\*\* Stack, Tree, Depth-First Search (DFS), Binary Tree



\## Problem Statement

Given the `root` of a binary tree, return the \*\*preorder traversal\*\* of its nodes' values.



\*\*Preorder Order:\*\* `Root -> Left -> Right`



\---



\## Approach (Iterative DFS with Stack)



Instead of relying on recursion (which uses the call stack), we can explicitly use a stack to simulate preorder traversal:



1\. If `root` is `null`, return an empty list.

2\. Push `root` onto the stack.

3\. While the stack is not empty:

&#x20;  - Pop the top node and append its value to the result.

&#x20;  - Push the \*\*right\*\* child first (if it exists).

&#x20;  - Push the \*\*left\*\* child second (if it exists).

4\. Pushing `right` before `left` ensures `left` stays on top of the stack and is visited first (LIFO).



\---



\## Complexity Analysis



\- \*\*Time Complexity:\*\* `O(n)` — Every node is visited and pushed/popped exactly once.

\- \*\*Space Complexity:\*\* `O(h)` — Where `h` is the height of the tree (`O(n)` in the worst case for a skewed tree, `O(log n)` for a balanced tree).



\---



\## Key Pattern

\- \*\*Explicit Stack DFS:\*\* Pushing children in reverse order (`right` then `left`) preserves left-to-right preorder processing.

