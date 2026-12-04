/* Print all prime numbers between a and b using functions
A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.

Output Format

Print the prime numbers separated by space.

Sample Input:

2 10

Sample Output:

2 3 5 7
*/

#include <stdio.h>
int main(void){int a,b,found=0;if(scanf("%d%d",&a,&b)!=2)return 0;if(a>b){int t=a;a=b;b=t;}for(int n=a;n<=b;n++){int p=n>=2;for(int d=2;p&&d<=n/d;d++)if(n%d==0)p=0;if(p){printf("%d ",n);found=1;}}if(!found)printf("-1");putchar('\n');return 0;}
