/* power(base, exp)
Write a recursive function power that accepts two integers representing a baseand an exponent, and returns the base raised to that exponent. For example, the call to power(3, 4) should return 3^4 i.e. 81. If the exponent passed is negative, then return -1.

Do not use loops or auxiliary data structures; Solve the problem recursively. Also do not use the provided library pow function in your solution.

Expected Time Complexity:O(log(n)); here n denotes the exponent

Input Format:

The first line of input conatins an integer T, denoting the number of test cases.
The second line of input contains 2 integers base and exponent seperated by space.

Output Format:

Print the answer when base is raised to the exponent.

Constraints:

-10 <= base <= 10
﻿-15 <= exponent <= 15

Sample Input

2  // Test Cases
2 3
5 2

Sample Output

8
25
*/

#include <stdio.h>
long long power(long long b,int e){if(e==0)return 1;if(e<0)return 0;long long h=power(b,e/2);return e%2?h*h*b:h*h;}
int main(void){int t,e;long long b;if(scanf("%d",&t)!=1)return 0;while(t--){if(scanf("%lld%d",&b,&e)!=2)return 0;printf("%lld\n",power(b,e));}return 0;}
