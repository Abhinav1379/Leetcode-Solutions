\# 61. Rotate List



\*\*Difficulty:\*\* Medium  

\*\*Topics:\*\* Linked List, Two Pointers  

\*\*Problem Link:\*\* \[LeetCode 61 - Rotate List](https://leetcode.com/problems/rotate-list/description/)



\---



\## Problem Statement



Given the `head` of a linked list, rotate the list to the right by `k` places.



\### Example 1

\- \*\*Input:\*\* `head = \[1, 2, 3, 4, 5], k = 2`

\- \*\*Output:\*\* `\[4, 5, 1, 2, 3]`



\### Example 2

\- \*\*Input:\*\* `head = \[0, 1, 2], k = 4`

\- \*\*Output:\*\* `\[2, 0, 1]`



\### Constraints

\- The number of nodes in the list is in the range `\[0, 500]`.

\- `-100 <= Node.val <= 100`

\- `0 <= k <= 2 \* 10^9`



\---



\## Approach: Circular Linked List



Instead of rotating the list `k` times (which is slow when `k` is up to `2 \* 10^9`), we can treat the singly linked list as a ring:



1\. \*\*Handle Edge Cases:\*\* If the list is empty, has only one node, or `k == 0`, return `head` immediately.

2\. \*\*Compute Length \& Tail:\*\* Traverse the list once to find its `length` and reach the `tail` node.

3\. \*\*Normalize `k`:\*\* Since rotating by `length` brings the list back to its original state, set `k = k % length`. If `k == 0`, return `head`.

4\. \*\*Form a Circle:\*\* Point `tail.next` to `head`.

5\. \*\*Find the New Tail \& Break the Cycle:\*\* After a right rotation by `k`, the new tail sits at index `length - k - 1` (0-indexed from the original head). Move to that node, save `new\_head = new\_tail.next`, and set `new\_tail.next = None` (or `NULL`).



\---



\## Complexity Analysis



| Complexity | Bound | Explanation |

| :--- | :--- | :--- |

| \*\*Time\*\* | $O(n)$ | At most two linear passes over the list of length $n$. |

| \*\*Space\*\* | $O(1)$ | Only a constant number of pointers are used. |

