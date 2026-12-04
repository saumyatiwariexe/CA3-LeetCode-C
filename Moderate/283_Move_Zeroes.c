// 283 Move Zeroes
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

void moveZeroes(int* nums,int numsSize){int pos=0;for(int i=0;i<numsSize;i++)if(nums[i]!=0)nums[pos++]=nums[i];while(pos<numsSize)nums[pos++]=0;}
