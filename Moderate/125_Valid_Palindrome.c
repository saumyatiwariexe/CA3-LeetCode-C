// 125 Valid Palindrome
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

bool isPalindrome(char* s){int l=0,r=(int)strlen(s)-1;while(l<r){if(!isalnum((unsigned char)s[l])){l++;continue;}if(!isalnum((unsigned char)s[r])){r--;continue;}if(tolower((unsigned char)s[l])!=tolower((unsigned char)s[r]))return false;l++;r--;}return true;}
