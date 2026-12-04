/* Write diameter(), area() functions to find diameter and area of circle
Write two functions getDiameter() and getArea() to calculate the diameter and area of a circle.

Write a program to input the radius of a circle from the user and find and display the diameter and area using these functions.

Note: Complete the given functions only. The rest of the code is already provided by the compiler.

Hint: Take the value of π (pi) as 3.1416.

Input Format

First line  contains an integer denoting the radius of the circle.

Output Format

Print the diameter of circle in 1st line and area of circle in 2nd line

Sample Input

10

Sample Output

20
314.16
*/

#include <stdio.h>
int main(void){double r;if(scanf("%lf",&r)!=1)return 0;printf("%.0f\n%.2f\n",2*r,3.1416*r*r);return 0;}
