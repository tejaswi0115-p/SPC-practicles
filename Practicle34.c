/* Sum of all the digits of a number
Write a program to find the sum of all the digits of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 0<=n<=9999.

Output

For each input case, calculate and print sum of its digits.

Sample Input

4
1234
456
12
1

Sample Output

10
15
3
1
*/

#include <stdio.h>
int main(void) { int t; if(scanf("%d",&t)!=1)return 0; while(t--){long long n,s=0;scanf("%lld",&n);do{s+=n%10;n/=10;}while(n);printf("%lld\n",s);} return 0; }
