/* Armstrong Number Check
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

Input Format:

A single positive integer n.

Output Format:

Print two lines:

Sum = <computed sum>

<Armstrong Number or Not an Armstrong Number>

Constraints:

1 <= n <= 10^8

Sample Input:

153

Sample Output:

Sum = 153

Armstrong Number

Explanation:

153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number.
*/

#include <stdio.h>
int main(void){int n,x,d=0;long long sum=0;if(scanf("%d",&n)!=1)return 0;x=n;while(x){d++;x/=10;}if(!d)d=1;x=n;while(x){int digit=x%10,p=1;for(int i=0;i<d;i++)p*=digit;sum+=p;x/=10;}printf("Sum = %lld\n%s\n",sum,sum==n?"Armstrong Number":"Not an Armstrong Number");return 0;}
