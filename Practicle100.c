/* Reverse an array using pointers
Write a function **void reverseArray(int *a, int size)** which takes two parameters i.e. an pointer to first element of array, an integer size.

The function must reverse the array elements inside the array, Don't print the array elements as printing is done in main function.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the array elements separated by space after reversal.

Sample Input

5
1 3 5 7 9

Sample Output

9 7 5 3 1
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int a[n];for(int i=0;i<n;i++)scanf("%d",a+i);for(int i=0,j=n-1;i<j;i++,j--){int t=*(a+i);*(a+i)=*(a+j);*(a+j)=t;}for(int i=0;i<n;i++)printf("%d%s",*(a+i),i==n-1?"\n":" ");return 0;}
