// 1295 Even Number of Digits
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int findNumbers(int* nums,int numsSize){
    int count=0;for(int i=0;i<numsSize;i++){int x=nums[i],digits=0;
        do{digits++;x/=10;}while(x);if(digits%2==0)count++;
    }return count;
}
