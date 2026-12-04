/* Swap two variables without using a third variable
Write a program to swap the value of two variables without using a third variable.

Input Format:

Each test case will have 2 elements in two different lines between 0 - 9999.

Output Format:

For each input case, swap the input values of the variables.

Sample Input

10
20

Sample Output

20
10
*/

#include <stdio.h>
int main(void) { long long a,b; if(scanf("%lld%lld",&a,&b)!=2)return 0; a^=b;b^=a;a^=b; printf("%lld\n%lld\n",a,b); return 0; }
