/* Check number is armstrong or not using functions
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.

Output Format

Print yes or no depending on the number.

Sample Input

4

Sample Output

yes
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int x=n,d=0;do{d++;x/=10;}while(x);x=n;long long sum=0;do{int digit=x%10;long long p=1;for(int i=0;i<d;i++)p*=digit;sum+=p;x/=10;}while(x);puts(sum==n?"yes":"no");return 0;}
