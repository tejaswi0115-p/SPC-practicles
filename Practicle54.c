/* Print all odd numbers between a and b using functions
Given 2 numbers a and b, you need to write a function which will print all odd numbers between these two given numbers (inclusive).

Input Format

First line contains two integers a and b.

Output Format

Print the odd numbers separated by space.

Sample Input:

2 10

Sample Output:

3 5 7 9
*/

#include <stdio.h>
int main(void){int a,b;if(scanf("%d%d",&a,&b)!=2)return 0;if(a>b){int t=a;a=b;b=t;}for(int x=a;x<=b;x++)if(x%2)printf("%d ",x);putchar('\n');return 0;}
