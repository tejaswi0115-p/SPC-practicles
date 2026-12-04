/* Swap Two Numbers Using a Third Variable
Write a C program that takes two integers as input and swaps their values using a third (temporary) variable. Print the values before and after swapping.
*/

#include <stdio.h>
int main(void) { int a,b,t; if(scanf("%d%d",&a,&b)!=2)return 0;printf("Before swapping: %d %d\n",a,b);t=a;a=b;b=t;printf("After swapping: %d %d\n",a,b);return 0; }
