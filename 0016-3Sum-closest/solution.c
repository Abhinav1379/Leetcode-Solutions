#include <stdlib.h>

int cmp(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int threeSumClosest(int* nums, int numsSize, int target) {
    qsort(nums, numsSize, sizeof(int), cmp);
    int closest = nums[0] + nums[1] + nums[2];

    for (int i = 0; i < numsSize - 2; i++) {
        // Skip duplicate values for the first element
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int curr_sum = nums[i] + nums[left] + nums[right];

            if (curr_sum == target) {
                return target;
            }

            if (abs(curr_sum - target) < abs(closest - target)) {
                closest = curr_sum;
            }

            if (curr_sum < target) {
                left++;
            } else {
                right--;
            }
        }
    }

    return closest;
}