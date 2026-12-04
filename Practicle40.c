/* Add one to each digit of a number
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.

Output

For each input case, add one to each digit of n, and print the new number.

Sample Input

3
1239
9999
19

Sample Output

2350
11110
30
*/

#include <stdio.h>
int main(void) { int t; if(scanf("%d",&t)!=1)return 0; while(t--){long long n,add=0,p=1;scanf("%lld",&n);long long x=n;do{add+=p;p*=10;x/=10;}while(x);printf("%lld\n",n+add);} return 0; }
