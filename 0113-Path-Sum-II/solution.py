class Solution:
    def pathSum(self, root: TreeNode | None, targetSum: int) -> list[list[int]]:
        res = []
        path = []

        def dfs(node: TreeNode | None, remaining: int) -> None:
            if not node:
                return

            path.append(node.val)
            remaining -= node.val

            # Record a copy of path when reaching a leaf that matches targetSum
            if not node.left and not node.right and remaining == 0:
                res.append(path.copy())
            else:
                dfs(node.left, remaining)
                dfs(node.right, remaining)

            path.pop()  # Backtrack

        dfs(root, targetSum)
        return res