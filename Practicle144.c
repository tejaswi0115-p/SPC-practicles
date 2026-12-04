/* Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:

A single non-negative integer n.

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

Constraints:

0 <= n <= 10^9

Sample Input:

12321

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.
*/

#include <stdio.h>
int main(void){long long n,x,r=0;int d=0;if(scanf("%lld",&n)!=1)return 0;x=n;do{r=r*10+x%10;x/=10;d++;}while(x);printf("Reverse = %lld\nDigits = %d\n%s\n",r,d,r==n?"Palindrome":"Not Palindrome");return 0;}
