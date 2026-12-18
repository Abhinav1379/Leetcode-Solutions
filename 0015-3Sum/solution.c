int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    if (nums == NULL || numsSize < 3) {
        return NULL;
    }

    qsort(nums, (size_t)numsSize, sizeof(int), cmp_int);

    size_t capacity = 64;
    int** result = (int**)malloc(capacity * sizeof(int*));
    int* colSizes = (int*)malloc(capacity * sizeof(int));
    if (!result || !colSizes) {
        free(result);
        free(colSizes);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }
        if (nums[i] > 0) {
            break;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long long sum = (long long)nums[i] + (long long)nums[left] + (long long)nums[right];
            if (sum == 0) {
                if ((size_t)(*returnSize) == capacity) {
                    capacity *= 2;
                    int** nextResult = (int**)realloc(result, capacity * sizeof(int*));
                    int* nextCols = (int*)realloc(colSizes, capacity * sizeof(int));
                    if (!nextResult || !nextCols) {
                        free(nextResult ? nextResult : result);
                        free(nextCols ? nextCols : colSizes);
                        return NULL;
                    }
                    result = nextResult;
                    colSizes = nextCols;
                }

                int* triplet = (int*)malloc(3 * sizeof(int));
                if (!triplet) {
                    return NULL;
                }
                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];

                result[*returnSize] = triplet;
                colSizes[*returnSize] = 3;
                (*returnSize)++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            } else if (sum < 0) {
                left++;
            } else {
                right--;
            }
        }
    }

    if (*returnSize == 0) {
        free(result);
        free(colSizes);
        return NULL;
    }

    *returnColumnSizes = colSizes;
    return result;
}