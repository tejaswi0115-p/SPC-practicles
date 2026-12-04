/* Implement strtok function
The strtok function will take two parameters i.e. a string and a delimiter. It then split the string by the delimiter. For example, printing all words from a comma separated list.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1, delim.
Function char* strtok_code(char *str1, char delim) will take a string and a delimiter as parameters and returns the delimited words from string till end of it, and return NULL if no more token remains.

Output Format:

For each test case, print all tokens in new lines.

Sample Input

2
Code-Quotient -
Hello/Hi/Hello /

Sample Output

Code
Quotient
Hello
Hi
Hello
*/

#include <stdio.h>
int main(void){int t;char s[10005];if(scanf("%d",&t)!=1)return 0;while(t--){char delim;if(scanf("%10000s %c",s,&delim)!=2)return 0;char*p=s;for(char*q=s;;q++){if(*q==delim||*q=='\0'){int last=(*q=='\0');if(!last)*q='\0';if(*p)puts(p);if(last)break;p=q+1;}}}return 0;}
