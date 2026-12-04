/* Hollow Diamond Using Numbers
Problem Statement

A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

1. The top and bottom rows contain only the digit 1.
2. The upper half increases the boundary digit from 1 to N.
3. The lower half decreases the boundary digit from N - 1 to 1.
4. Only the two boundary positions of each row contain digits.
5. All other positions must contain the character 0.

The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format

A single integer N.

Output Format

Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints

2 ≤ N ≤ 9
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int width=2*n-1;for(int r=0;r<width;r++){int level=r<n?r+1:width-r;if(level>n)level=n;int left=n-level,right=n+level-2;for(int c=0;c<width;c++){char d=(c==left||c==right)?(char)('0'+level):'0';putchar(d);}putchar('\n');}return 0;}
