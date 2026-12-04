/* Permutations of a given string
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(),which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases.
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters.

Output Format

For each test case, print the permutations separated by space.

Sample Input

2
acb
sad

Sample Output

abc acb bac bca cab cba
ads asd das dsa sad sda
*/

#include <stdio.h>
#include <string.h>
void sort(char*s){for(int i=0;s[i];i++)for(int j=i+1;s[j];j++)if(s[j]<s[i]){char t=s[i];s[i]=s[j];s[j]=t;}}
int nextperm(char*s){int n=(int)strlen(s),i=n-2;while(i>=0&&s[i]>=s[i+1])i--;if(i<0)return 0;int j=n-1;while(s[j]<=s[i])j--;char t=s[i];s[i]=s[j];s[j]=t;for(int a=i+1,b=n-1;a<b;a++,b--){t=s[a];s[a]=s[b];s[b]=t;}return 1;}
int main(void){int t;char s[10];if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%9s",s);sort(s);int first=1;do{printf("%s%s",first?"":" ",s);first=0;}while(nextperm(s));putchar('\n');}return 0;}
