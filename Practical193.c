/* Sum of Digits and Digital Root
Problem Statement

Write two recursive functions.long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

Input Format: A single non-negative integer n.

Output Format: Two integers separated by a space: the sum of digits and the digital root.

Constraints: 0 ≤ n ≤ 10¹⁸

Sample Input

9875

Sample Output

29 2

Explanation: 9+8+7+5 = 29, then 2+9 = 11, then 1+1 = 2.
*/

#include <stdio.h>
int sumofdigits(long long a){
   if(a==0){
       return 0;
   }
   return (a%10)+sumofdigits(a/10);
}
long long digitalroot(long long a){
    if(a<10){
        return a;
    }
    return digitalroot(sumofdigits(a));
}
int main()
{
    long long N;scanf("%lld",&N);
    printf("%d %lld\n",sumofdigits(N),digitalroot(N));
    return 0;
}
