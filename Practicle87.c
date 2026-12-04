/* smallestinArray()
Given an array of integers, the task is to find out the minimum element in the array.

Complete the function smallestInArray()that accepts an integer array and returns the minimum element of the array.

Input Format

The first line of input contains an integer N, that denotes the size of array
The next N lines contains an integer, the array elements

Output Format

Print the minimum element of array

Sample Input 1

5
3
10
20
4
7

Sample Output 1

3

Sample Input 2

4
20
10
20
4

Sample Output 2

4
*/

#include <stdio.h>
int main(void){int n,x,m;if(scanf("%d",&n)!=1||n<=0)return 0;scanf("%d",&m);for(int i=1;i<n;i++){scanf("%d",&x);if(x<m)m=x;}printf("%d\n",m);return 0;}
