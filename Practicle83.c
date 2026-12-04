/* Find minimum of array
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.

Output Format

Print the minimum element in the array.

Sample Input

5
3 10 20 4 7

Sample Output

3
*/

#include <stdio.h>
int main(void){int n;long long x,m;if(scanf("%d",&n)!=1||n<=0)return 0;scanf("%lld",&m);for(int i=1;i<n;i++){scanf("%lld",&x);if(x<m)m=x;}printf("%lld\n",m);return 0;}
