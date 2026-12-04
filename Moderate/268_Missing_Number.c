// 268 Missing Number
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int missingNumber(int* nums,int numsSize){int missing=numsSize;for(int i=0;i<numsSize;i++)missing+=i-nums[i];return missing;}
