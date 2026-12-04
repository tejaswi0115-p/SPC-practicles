/* Delete the specified element in array
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.

Output Format

Print the final array elements separated by space.

Sample Input

4
1 2 3 5
3

Sample Output

1 2 5
*/

#include <stdio.h>
int main(void){int n,x;if(scanf("%d",&n)!=1)return 0;int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);if(scanf("%d",&x)!=1)return 0;int removed=0;for(int i=0;i<n;i++)if(a[i]==x&&!removed)removed=1;else printf("%d ",a[i]);putchar('\n');return 0;}
