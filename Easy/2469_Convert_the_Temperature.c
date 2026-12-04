// 2469 Convert the Temperature
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

double* convertTemperature(double celsius,int* returnSize){double *a=malloc(2*sizeof(double)); *returnSize=2; a[0]=celsius+273.15; a[1]=celsius*1.8+32; return a;}
