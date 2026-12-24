static void dfs(struct TreeNode* node, int remaining, int* path, int depth,
                int*** res, int** colSizes, int* returnSize, int* capacity) {
    if (!node) return;

    path[depth] = node->val;
    remaining -= node->val;

    if (!node->left && !node->right && remaining == 0) {
        if (*returnSize == *capacity) {
            *capacity *= 2;
            *res = (int**)realloc(*res, (*capacity) * sizeof(int*));
            *colSizes = (int*)realloc(*colSizes, (*capacity) * sizeof(int));
        }

        int len = depth + 1;
        (*res)[*returnSize] = (int*)malloc(len * sizeof(int));
        memcpy((*res)[*returnSize], path, len * sizeof(int));
        (*colSizes)[*returnSize] = len;
        (*returnSize)++;
        return;
    }

    dfs(node->left, remaining, path, depth + 1, res, colSizes, returnSize, capacity);
    dfs(node->right, remaining, path, depth + 1, res, colSizes, returnSize, capacity);
}
int** pathSum(struct TreeNode* root, int targetSum, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    int capacity = 16;
    int** res = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));

    if (!root) return res;

    // Max tree depth is 5000 per constraints
    int path[5000];
    dfs(root, targetSum, path, 0, &res, returnColumnSizes, returnSize, &capacity);

    return res;
}