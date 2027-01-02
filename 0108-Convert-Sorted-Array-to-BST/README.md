\# 108. Convert Sorted Array to Binary Search Tree



\*\*Difficulty:\*\* Easy  

\*\*Topics:\*\* Array, Divide and Conquer, Tree, Binary Search Tree, Binary Tree



\## Problem Statement



Given an integer array `nums` where the elements are sorted in \*\*ascending order\*\*, convert it to a \*\*height-balanced\*\* binary search tree.



\## Approach: Divide and Conquer (Recursion)



Because the array is already sorted in strictly increasing order, choosing the middle element as the root naturally splits the remaining elements into two halves of equal (or nearly equal) size:

\- Elements to the left of `mid` are strictly smaller than `nums\[mid]`, forming the left subtree.

\- Elements to the right of `mid` are strictly greater than `nums\[mid]`, forming the right subtree.



Recursively applying this to both halves ensures the height difference between the left and right subtrees of every node is at most 1.



\## Algorithm



1\. Define a recursive helper function `build(left, right)` that constructs a BST from the subarray `nums\[left..right]`.

2\. \*\*Base case:\*\* If `left > right`, return `None` / `NULL`.

3\. Compute the middle index: `mid = left + (right - left) / 2`.

4\. Create a new `TreeNode` with value `nums\[mid]`.

5\. Recursively build the left child using `\[left, mid - 1]` and the right child using `\[mid + 1, right]`.

6\. Return the newly created node.



\## Complexity Analysis



\- \*\*Time Complexity:\*\* $O(n)$, where $n$ is the length of `nums`. Each element is visited exactly once to create a tree node.

\- \*\*Space Complexity:\*\* $O(\\log n)$ for the recursion call stack, since the resulting BST is height-balanced. (Excluding the $O(n)$ space required to store the output tree itself.)



\## Examples



\*\*Example 1:\*\*

\- \*\*Input:\*\* `nums = \[-10, -3, 0, 5, 9]`

\- \*\*Output:\*\* `\[0, -3, 9, -10, null, 5]` (or `\[0, -10, 5, null, -3, null, 9]`)



\*\*Example 2:\*\*

\- \*\*Input:\*\* `nums = \[1, 3]`

\- \*\*Output:\*\* `\[3, 1]` (or `\[1, null, 3]`)



\## Constraints



\- $1 \\le \\text{nums.length} \\le 10^4$

\- $-10^4 \\le \\text{nums}\[i] \\le 10^4$

\- `nums` is sorted in strictly increasing order.

