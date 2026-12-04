/* Greatest common divisor using recursion
Write a recursive function gcd that accepts two positive non-zero integer parameters i and jand returnsthegreatest common divisor of these numbers.

Sample Input

2 // Test Cases
30 18  // i j (testcase 1)
11 17  // i j (testcase 2)﻿

Sample Output

6
1

Constraints:. Solve the problem recursively.
*/

#include <stdio.h>
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int main(void){int t,a,b;if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%d%d",&a,&b);printf("%d\n",gcd(a,b));}return 0;}
