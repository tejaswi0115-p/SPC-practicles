/* GCD of two numbers
Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

Sample Input

30
18

Sample Output

6
*/

#include <stdio.h>
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int main(void){int a,b;if(scanf("%d%d",&a,&b)!=2)return 0;printf("%d\n",gcd(a,b));return 0;}
