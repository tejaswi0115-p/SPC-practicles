/* Find the sum of even indexed numbers
Write a function int evenSum(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must return the sum of all elements at even indices i.e. elements at index 0,2,4,6,.....

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the sum of even index elements.

Sample Input

4
1 3 5 8

Sample Output

6
*/

#include <stdio.h>
int main(void){int n;long long x,s=0;if(scanf("%d",&n)!=1)return 0;for(int i=0;i<n;i++){scanf("%lld",&x);if(i%2==0)s+=x;}printf("%lld\n",s);return 0;}
