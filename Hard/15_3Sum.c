#include <stdlib.h>

static int compare(const void *a, const void *b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int capacity = 16;
    int **ans = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));
    *returnSize = 0;

    qsort(nums, numsSize, sizeof(int), compare);

    for (int i = 0; i < numsSize - 2; i++) {
        // Skip repeated first elements.
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long long sum = (long long)nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                // Increase storage when the result array is full.
                if (*returnSize == capacity) {
                    capacity *= 2;
                    ans = realloc(ans, capacity * sizeof(int*));
                    *returnColumnSizes = realloc(*returnColumnSizes, capacity * sizeof(int));
                }

                int k = *returnSize;
                ans[k] = malloc(3 * sizeof(int));
                ans[k][0] = nums[i];
                ans[k][1] = nums[left];
                ans[k][2] = nums[right];
                (*returnColumnSizes)[k] = 3;
                (*returnSize)++;

                left++;
                right--;

                // Skip repeated values to avoid duplicate triplets.
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }
    return ans;
}
