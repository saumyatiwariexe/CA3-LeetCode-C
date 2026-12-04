// 1512 Number of Good Pairs
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int numIdenticalPairs(int* nums,int numsSize){
    int count=0;for(int i=0;i<numsSize;i++)for(int j=i+1;j<numsSize;j++)if(nums[i]==nums[j])count++;return count;
}
