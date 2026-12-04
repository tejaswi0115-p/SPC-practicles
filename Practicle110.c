/* String is palindrome or not
Given a string, you need to test if it is palindrome or not. If the string is palindrome print “YES”, otherwise print “NO”.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.
Function void isPalindrome(char *str) will take the string as parameter and print YES or NO according to palindrome or not.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given string consists of uppercase and lowercase English letters.

Sample Input

2
Coding
cooc

Sample Output

NO
YES
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char s[10005];if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%10000s",s);int n=(int)strlen(s),ok=1;for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"YES":"NO");}return 0;}
