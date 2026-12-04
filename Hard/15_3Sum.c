// 15 3Sum
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

static int compare(const void *a, const void *b) { int x=*(const int*)a,y=*(const int*)b; return (x>y)-(x<y); }
int** threeSum(int* nums,int numsSize,int* returnSize,int** returnColumnSizes){
    int capacity=16;int **a=malloc(capacity*sizeof(int*));*returnColumnSizes=malloc(capacity*sizeof(int));*returnSize=0;
    qsort(nums,numsSize,sizeof(int),compare);
    for(int i=0;i<numsSize-2;i++){if(i>0&&nums[i]==nums[i-1])continue;int l=i+1,r=numsSize-1;
        while(l<r){long long sum=(long long)nums[i]+nums[l]+nums[r];
            if(sum<0)l++;else if(sum>0)r--;else{
                if(*returnSize==capacity){capacity*=2;a=realloc(a,capacity*sizeof(int*));*returnColumnSizes=realloc(*returnColumnSizes,capacity*sizeof(int));}
                int k=(*returnSize)++;a[k]=malloc(3*sizeof(int));a[k][0]=nums[i];a[k][1]=nums[l];a[k][2]=nums[r];(*returnColumnSizes)[k]=3;
                l++;r--;while(l<r&&nums[l]==nums[l-1])l++;while(l<r&&nums[r]==nums[r+1])r--;
            }
        }
    }return a;
}
