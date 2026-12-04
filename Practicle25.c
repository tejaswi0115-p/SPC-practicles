/* Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note:Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.

Output Format

Print number of days for given month.

Sample Input

3

Sample Output

31
*/

#include <stdio.h>
int main(void) { int m; if(scanf("%d",&m)!=1)return 0; int d[]={31,28,31,30,31,30,31,31,30,31,30,31}; if(m>=1&&m<=12)printf("%d\n",d[m-1]); return 0; }
