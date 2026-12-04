/* Factorial of a number using function
Write a function factorial ( int n ) to calculate the factorial of a number.

void factorial ( int n );

factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

Sample Input

4

Sample Output

24
*/

#include <stdio.h>
void factorial(int n){unsigned long long f=1;for(int i=2;i<=n;i++)f*=i;printf("%llu\n",f);}
int main(void){int n;if(scanf("%d",&n)!=1)return 0;factorial(n);return 0;}
