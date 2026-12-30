#include <stdlib.h>

static int cmp(const void* a, const void* b) {
    return (*(const int*)a - *(const int*)b);
}

static void backtrack(
    int* candidates, int candidatesSize, int start, int remaining,
    int* path, int pathLen,
    int*** res, int* returnSize, int** returnColumnSizes, int* capacity
) {
    if (remaining == 0) {
        if (*returnSize == *capacity) {
            *capacity *= 2;
            *res = (int**)realloc(*res, (*capacity) * sizeof(int*));
            *returnColumnSizes = (int*)realloc(*returnColumnSizes, (*capacity) * sizeof(int));
        }
        int* comb = (int*)malloc(pathLen * sizeof(int));
        for (int i = 0; i < pathLen; i++) {
            comb[i] = path[i];
        }
        (*res)[*returnSize] = comb;
        (*returnColumnSizes)[*returnSize] = pathLen;
        (*returnSize)++;
        return;
    }

    for (int i = start; i < candidatesSize; i++) {
        if (candidates[i] > remaining) {
            break;
        }
        path[pathLen] = candidates[i];
        backtrack(candidates, candidatesSize, i, remaining - candidates[i],
                  path, pathLen + 1, res, returnSize, returnColumnSizes, capacity);
    }
}

int** combinationSum(int* candidates, int candidatesSize, int target, int* returnSize, int** returnColumnSizes) {
    qsort(candidates, candidatesSize, sizeof(int), cmp);

    int capacity = 16;
    int** res = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));
    *returnSize = 0;

    int* path = (int*)malloc(target * sizeof(int));

    backtrack(candidates, candidatesSize, 0, target, path, 0, &res, returnSize, returnColumnSizes, &capacity);

    free(path);
    return res;
}