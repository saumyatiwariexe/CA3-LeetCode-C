// 1365 Numbers Smaller Than Current
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int* smallerNumbersThanCurrent(int* nums,int numsSize,int* returnSize){
    int *a=calloc(numsSize,sizeof(int)); *returnSize=numsSize;
    for(int i=0;i<numsSize;i++)for(int j=0;j<numsSize;j++)if(nums[j]<nums[i])a[i]++;
    return a;
}
