/* Reverse a 4 digit number
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.

Output

For each input case, calculate and print the reverse of the number.

Sample Input

1234

Sample Output

4321
*/

#include <stdio.h>
int main(void) { int n,r=0; if(scanf("%d",&n)!=1)return 0; while(n){r=r*10+n%10;n/=10;} printf("%d\n",r); return 0; }
