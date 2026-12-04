/* Number is divisible by 5 and 7 or not
Write a program to check whether a number is divisible by 5 and 7 both or not.

Input Format

Each test case contains a number.

Output Format

Print yes or no based on condition.

Sample Input

10

Sample Output

no
*/

#include <stdio.h>
int main(void) { long long n; if(scanf("%lld",&n)!=1)return 0; puts(n%5==0&&n%7==0?"yes":"no"); return 0; }
