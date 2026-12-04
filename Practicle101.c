/* Return multiple values from array
In C you can pass parameters to a function either by value or by reference. Changes made to variables passed by reference persists after the function. Hence you can pass any number of parameters as reference, which you want to return from function.

Complete the function given below which takes several parameters and store the minimum, maximum & sum of array in passed pointer variables, so that it can be used in main function.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the minimum, maximum and sum of array elements separated by space.

Sample Input

5
1 3 5 7 9

Sample Output

1 9 25
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<=0)return 0;long long x,m,s=0;scanf("%lld",&m);long long lo=m,hi=m;s=m;for(int i=1;i<n;i++){scanf("%lld",&x);if(x<lo)lo=x;if(x>hi)hi=x;s+=x;}printf("%lld %lld %lld\n",lo,hi,s);return 0;}
