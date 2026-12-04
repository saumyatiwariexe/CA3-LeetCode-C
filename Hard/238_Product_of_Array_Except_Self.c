#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int *ans = malloc(numsSize * sizeof(int));
    int prefix = 1;
    int suffix = 1;
    *returnSize = numsSize;

    // Store the product of elements to the left.
    for (int i = 0; i < numsSize; i++) {
        ans[i] = prefix;
        if (i < numsSize - 1) {
            prefix *= nums[i];
        }
    }

    // Multiply by the product of elements to the right.
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;
        if (i > 0) {
            suffix *= nums[i];
        }
    }
    return ans;
}
