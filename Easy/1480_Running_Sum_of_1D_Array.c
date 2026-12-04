// 1480 Running Sum of 1D Array
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int* runningSum(int* nums,int numsSize,int* returnSize){
    int *a=malloc(numsSize*sizeof(int)),sum=0; *returnSize=numsSize;
    for(int i=0;i<numsSize;i++){sum+=nums[i];a[i]=sum;} return a;
}
