/* Check if strings are rotations or not
Given two strings, find whether both are rotations of each other or not. For example,

Given str1 = abacd and str2 = acdab, we can get str1 by rotating str2 and,

Given str1 = coder and str2 = cored, we can not get str1 by rotating str2.

Input Format

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains two strings str1 and str2.

Output Format

For each test case, print YES or NO in new lines.

Sample Input

2  // Test Cases
abacd  // testcase 1
acdab
coder  // testcase 2
cored

Sample Output

YES
NO
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char a[10005],b[10005],joined[20010];if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%10000s%10000s",a,b);size_t n=strlen(a);if(n!=strlen(b)){puts("NO");continue;}snprintf(joined,sizeof joined,"%s%s",a,a);puts(strstr(joined,b)?"YES":"NO");}return 0;}
