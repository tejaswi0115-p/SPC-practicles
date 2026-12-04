/* Compound Interest Calculator with Type Casting
Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.
*/

#include <stdio.h>
int main(void) { int p; float r,t,a; if(scanf("%d%f%f",&p,&r,&t)!=3)return 0;a=(float)p;for(int i=0;i<(int)t;i++)a*=1.0f+r/100.0f;printf("%.2f\n",a);return 0; }
