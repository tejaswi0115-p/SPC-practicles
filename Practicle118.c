/* Reverse the order of words of a string
Given a string of words, reverse the order of words in the string individually, not the whole string.

Complete the function revWordsOrder(str) that accepts a string as parameter and reverses the order of words of string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

Code Loves Quotient Code
Coders Hello
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char s[20005],*w[5000];if(scanf("%d\n",&t)!=1)return 0;while(t--){if(!fgets(s,sizeof s,stdin))break;int n=0;char*p=strtok(s," \t\r\n");while(p&&n<5000){w[n++]=p;p=strtok(NULL," \t\r\n");}for(int i=n-1;i>=0;i--)printf("%s%s",w[i],i?" ":"\n");}return 0;}
