/* Find power of a number using functions
Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

- if pow is negative then return -1.
- if pow is 0 then return 1.

Input Format

First line contains two integers.

Output Format

Print the power of the number.

Sample Input

2 3

Sample Output

8
*/

#include <stdio.h>
long long power(int num,int exp){if(exp<0)return -1;long long v=1;while(exp--)v*=num;return v;}
int main(void){int n,e;if(scanf("%d%d",&n,&e)!=2)return 0;printf("%lld\n",power(n,e));return 0;}
