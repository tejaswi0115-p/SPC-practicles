/* Sum of first n terms (using for loop)
Write a program to calculate the sum of the first n terms of the below series using for loop

s = 1 + 2  + 3  + 4 + 5 + ………..

Input Format

Each test case will contains a single integer N where n >= 1.

Output Format

For each input case, calculate and print the sum of the first n terms of the series.

Sample Input

4

Sample Output

10
*/

#include <stdio.h>
int main(void) { long long n; if(scanf("%lld",&n)!=1)return 0; printf("%lld\n",n*(n+1)/2); return 0; }
