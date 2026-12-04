/* Find Number of digits in a number using function
Write a function to print the number of digits in a given number.

Input Format

First line contains a number n.

Output Format

Print the total number of digits in n.

Sample Input:

756

Sample Output:

3
*/

#include <stdio.h>
int main(void){long long n;int c=0;if(scanf("%lld",&n)!=1)return 0;if(n<0)n=-n;do{c++;n/=10;}while(n);printf("%d\n",c);return 0;}
