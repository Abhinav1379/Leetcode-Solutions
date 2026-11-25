# LeetCode 100: Same Tree

Check if two binary trees `p` and `q` are structurally identical and have the same node values.

## Approach

Use recursion (Depth-First Search) to compare both trees node by node:
1. If both `p` and `q` are `NULL`, return `true`.
2. If only one is `NULL` or `p->val != q->val`, return `false`.
3. Recursively verify that both the left subtrees and right subtrees are the same.

## Complexity

- **Time Complexity:** $O(n)$
- **Space Complexity:** $O(h)$ (where $h$ is the tree height)

## Code (C)

```c
bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    if (p == NULL && q == NULL) return true;
    if (p == NULL || q == NULL || p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}