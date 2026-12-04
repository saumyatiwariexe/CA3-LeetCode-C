// 1929 Concatenation of Array
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int* getConcatenation(int* nums,int numsSize,int* returnSize){
    int *a=malloc(2*numsSize*sizeof(int));*returnSize=2*numsSize;
    for(int i=0;i<numsSize;i++)a[i]=a[i+numsSize]=nums[i];return a;
}
