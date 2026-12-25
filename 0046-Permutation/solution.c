int** permute(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int totalPerms = 1;
    for (int i = 2; i <= numsSize; i++) {
        totalPerms *= i;
    }

    int** res = (int**)malloc(totalPerms * sizeof(int*));
    *returnColumnSizes = (int*)malloc(totalPerms * sizeof(int));
    *returnSize = 0;

    backtrack(nums, numsSize, 0, res, returnSize, *returnColumnSizes);
    return res;
}