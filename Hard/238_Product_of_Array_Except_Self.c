// 238 Product of Array Except Self
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int* productExceptSelf(int* nums,int numsSize,int* returnSize){
    int *a=malloc(numsSize*sizeof(int));*returnSize=numsSize;int prefix=1,suffix=1;
    for(int i=0;i<numsSize;i++){a[i]=prefix;prefix*=nums[i];}
    for(int i=numsSize-1;i>=0;i--){a[i]*=suffix;suffix*=nums[i];}return a;
}
