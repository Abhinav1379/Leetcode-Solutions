void dfs(struct TreeNode* node, int* result, int* returnSize) {
    if (node == NULL) {
        return;
    }
    dfs(node->left, result, returnSize);
    dfs(node->right, result, returnSize);
    result[(*returnSize)++] = node->val;
}
int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    *returnSize = 0;
    // Constraints state the number of nodes is in the range [0, 100]
    int* result = (int*)malloc(100 * sizeof(int));
    if (result == NULL) {
        return NULL;
    }
    dfs(root, result, returnSize);
    return result;
}