/* Concentric Number Square Pattern
Problem Statement

A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

The pattern must satisfy the following conditions:

1. The outermost layer must contain the number N.
2. Each inner layer must contain a number one less than the surrounding layer.
3. The center must contain the number 1.
4. The pattern must be symmetrical horizontally and vertically.
5. Numbers in each row must be separated by exactly one space.
6. No leading or trailing spaces are permitted.

Input Format

A single positive integer N.

Output Format

Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.

Constraints

1 ≤ N ≤ 9
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int sz=2*n-1;for(int i=0;i<sz;i++){for(int j=0;j<sz;j++){int d=i<j?i:j;if(sz-1-i<d)d=sz-1-i;if(sz-1-j<d)d=sz-1-j;printf("%d%s",n-d,j==sz-1?"\n":" ");}}return 0;}
