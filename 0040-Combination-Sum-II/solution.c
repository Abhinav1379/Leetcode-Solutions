#include <stdlib.h>
#include <string.h>

int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

void backtrack(int* candidates, int candidatesSize, int target, int start,
               int* path, int pathSize, int*** res, int* resSize,
               int* resCap, int** returnColumnSizes) {
    if (target == 0) {
        if (*resSize == *resCap) {
            *resCap *= 2;
            *res = (int**)realloc(*res, (*resCap) * sizeof(int*));
            *returnColumnSizes = (int*)realloc(*returnColumnSizes, (*resCap) * sizeof(int));
        }
        (*res)[*resSize] = (int*)malloc(pathSize * sizeof(int));
        memcpy((*res)[*resSize], path, pathSize * sizeof(int));
        (*returnColumnSizes)[*resSize] = pathSize;
        (*resSize)++;
        return;
    }

    for (int i = start; i < candidatesSize; i++) {
        if (i > start && candidates[i] == candidates[i - 1]) {
            continue;
        }
        if (candidates[i] > target) {
            break;
        }
        path[pathSize] = candidates[i];
        backtrack(candidates, candidatesSize, target - candidates[i], i + 1,
                  path, pathSize + 1, res, resSize, resCap, returnColumnSizes);
    }
}

int** combinationSum2(int* candidates, int candidatesSize, int target,
                      int* returnSize, int** returnColumnSizes) {
    qsort(candidates, candidatesSize, sizeof(int), cmp);

    int resCap = 64;
    int** res = (int**)malloc(resCap * sizeof(int*));
    *returnColumnSizes = (int*)malloc(resCap * sizeof(int));
    *returnSize = 0;

    int* path = (int*)malloc(candidatesSize * sizeof(int));
    backtrack(candidates, candidatesSize, target, 0, path, 0,
              &res, returnSize, &resCap, returnColumnSizes);

    free(path);
    return res;
}