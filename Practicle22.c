/* Given week number print day
Write a program to input week number(1-7) and print the corresponding day of week name.

Note:Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.

Output Format

Print day of week for given number.

Sample Input

3

Sample Output

Wednesday
*/

#include <stdio.h>
int main(void) { int n; const char *d[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"}; if(scanf("%d",&n)!=1)return 0; if(n<1||n>7)return 0; puts(d[n-1]); return 0; }
