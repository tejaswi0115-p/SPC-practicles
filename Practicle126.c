/* Clockwise Spiral Number Matrix
Problem Statement

A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

1. Start from the top-left position with the number 1.
2. Move from left to right along the topmost available row.
3. Move downward along the rightmost available column.
4. Move from right to left along the bottommost available row.
5. Move upward along the leftmost available column.
6. Continue filling the remaining inner layers until all positions are occupied.

Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format

A single positive integer N.

Output Format

Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints

1 ≤ N ≤ 20
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int a[n][n],top=0,b=n-1,l=0,r=n-1,v=1;while(top<=b&&l<=r){for(int j=l;j<=r;j++)a[top][j]=v++;top++;for(int i=top;i<=b;i++)a[i][r]=v++;r--;if(top<=b){for(int j=r;j>=l;j--)a[b][j]=v++;b--;}if(l<=r){for(int i=b;i>=top;i--)a[i][l]=v++;l++;}}for(int i=0;i<n;i++)for(int j=0;j<n;j++)printf("%d%s",a[i][j],j==n-1?"\n":" ");return 0;}
