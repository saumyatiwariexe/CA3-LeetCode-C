// 121 Best Time to Buy and Sell Stock
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

int maxProfit(int* prices,int pricesSize){
    int min=prices[0],profit=0;for(int i=1;i<pricesSize;i++){if(prices[i]<min)min=prices[i];if(prices[i]-min>profit)profit=prices[i]-min;}return profit;
}
