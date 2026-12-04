/* Armstrong Numbers in a Range
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:

100 500

Sample Output:

153 370 371 407

Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.
*/

#include <stdio.h>
int armstrong(int n){int x=n,d=0;long long s=0;do{d++;x/=10;}while(x);x=n;do{int digit=x%10,p=1;for(int i=0;i<d;i++)p*=digit;s+=p;x/=10;}while(x);return s==n;}
int main(void){int a,b,found=0;if(scanf("%d%d",&a,&b)!=2)return 0;if(a>b){int t=a;a=b;b=t;}for(int n=a;n<=b;n++)if(armstrong(n)){printf("%s%d",found?" ":"",n);found=1;}if(!found)printf("-1");putchar('\n');return 0;}
