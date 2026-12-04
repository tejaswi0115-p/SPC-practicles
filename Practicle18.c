/* Valid Triangle
Given 3 integers, the task to check whether a triangle can be formed from the given integers.

The triangle can be formed if the sum of two sides is greater than the third side.

Input Format

Each test case contains 3 numbers a ,b and c (three sides of the triangle), separated by spaces.

Output Format

Print “Valid” for valid triangle and “Not Valid” otherwise.

Sample Input

10 20 30

Sample Output

Not Valid
*/

#include <stdio.h>
int main(void) { long long a,b,c; if(scanf("%lld%lld%lld",&a,&b,&c)!=3)return 0; puts(a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a?"Valid":"Not Valid"); return 0; }
