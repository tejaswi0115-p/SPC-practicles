/* Form a new number
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer containing only the even digits from n, in the same order. If n does not contain any even digits, return 0.

For example, the call of evenDigits(8342116) should return 8426 and the call of evenDigits(35179) should return 0.
*/

#include <stdio.h>
long long evenDigits(long long n){if(n==0)return 0;long long rest=evenDigits(n/10),d=n%10;return d%2==0?rest*10+d:rest;}
int main(void){long long n;if(scanf("%lld",&n)!=1)return 0;printf("%lld\n",evenDigits(n));return 0;}
