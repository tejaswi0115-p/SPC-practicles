/* Generate Prime numbers
Write a program to generate and print all the primes in the first n positive integers.

Input

Each test case will contains a single integer n where n >=2.

Output

For each input case, generate and print all the primes in the first n positive integers.

Sample Input

10

Sample Output

2
3
5
7
*/

#include <stdio.h>
int main(void) { int n,first=1; if(scanf("%d",&n)!=1)return 0; for(int x=2;x<=n;x++){int prime=1;for(int d=2;d<=x/d;d++)if(x%d==0){prime=0;break;}if(prime){if(!first)putchar(' ');printf("%d",x);first=0;}} putchar('\n'); return 0; }
