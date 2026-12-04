/* Calculate amount using compound interest
Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.

Output Format

Print the amount upto 1(one) decimal point as shown below.

Sample Input

1000 5 2

Sample output

1102.5
*/

#include <stdio.h>
int main(void) { double p,r,t,a; if(scanf("%lf%lf%lf",&p,&r,&t)!=3)return 0; a=p; for(int i=0;i<(int)t;i++) a*=1.0+r/100.0; printf("%.1f\n",a); return 0; }
