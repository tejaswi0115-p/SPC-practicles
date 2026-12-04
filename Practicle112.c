/* Implement strstr function
Implement the strstr() function from string library as your own function. The function will take two strings as arguments and return the first occurrence of second string in first string if found and -1 otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1 and sub.
Function int strstrCode(char *str1, char *sub) will take two parameters and find sub in str1. If found it returns the index of starting character in str1 and -1 otherwise.

Output Format

For each test case, print the index of first occurrence of sub in str1 if found and -1 otherwise in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

2
CodeQuotient CQ
CodeQuotient Qu

Sample Output

-1
4
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char s[10005],sub[10005];if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%10000s%10000s",s,sub);char*p=strstr(s,sub);printf("%d\n",p?(int)(p-s):-1);}return 0;}
