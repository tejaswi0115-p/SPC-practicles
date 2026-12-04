/* Sort the strings lexicographically
Given a list of strings, sort them in lexicographical order i.e. dictionary order.

Input Format:

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains the number of strings in it followed by the actual strings.

Function void sortStrings(int n, string str[ ]) will take the number of strings and an array of strings as parameters and print them in sorted order.

Output Format:

For each test case, print the strings as space separated list in lexicographical order (without space after last string) in newlines.

Sample Input

2  // Test Cases
4 code quotient loves coders
5 hi cat ate my homework

Sample Output

code coders loves quotient
ate cat hi homework my
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int cmpstr(const void*a,const void*b){return strcmp(*(char*const*)a,*(char*const*)b);}
int main(void){int t;if(scanf("%d",&t)!=1)return 0;while(t--){int n;scanf("%d",&n);char s[n][256];char*p[n];for(int i=0;i<n;i++){scanf("%255s",s[i]);p[i]=s[i];}qsort(p,n,sizeof p[0],cmpstr);for(int i=0;i<n;i++)printf("%s%s",p[i],i==n-1?"\n":" ");}return 0;}
