// 1672 Richest Customer Wealth
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int maximumWealth(int** accounts,int accountsSize,int* accountsColSize){
    int max=0; for(int i=0;i<accountsSize;i++){int sum=0;
        for(int j=0;j<accountsColSize[i];j++)sum+=accounts[i][j];
        if(sum>max)max=sum;
    }return max;
}
