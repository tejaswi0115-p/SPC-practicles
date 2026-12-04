/* Smallest of 3 numbers
Write a program to find the smallest of the three numbers.

Input Format

Each test case contains 3 numbers a, b and c, separated by a space where a, b and c are not equal and a, b and c are greater than equal to 0.

Output Format

Print the smallest number.

Sample Input 1

10 20 30

Sample Output 1

10

Sample Input 2

8 10 7

Sample Output 2

7
*/

#include <stdio.h>
int main(void) { long long a,b,c; if(scanf("%lld%lld%lld",&a,&b,&c)!=3)return 0; long long m=a<b?a:b; if(c<m)m=c; printf("%lld\n",m); return 0; }
