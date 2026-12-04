/* Second Maximum in an Array
Write a program to find the 2nd maximum element in an array.

Note:Print 0, if all the values are same.

InputFormat:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.

Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000

OutputFormat:

For each test case, print the 2nd maximum element in the list.

Sample Input 1

5
30 210 100 40 70

Sample Output 1

100

Sample Input 2

5
40 -20 50 40 10

Sample Output 2

40
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1||n<=0)return 0;int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);int max=a[0],second=0,has=0;for(int i=1;i<n;i++){if(a[i]>max){second=max;has=1;max=a[i];}else if(a[i]<max&&(!has||a[i]>second)){second=a[i];has=1;}}printf("%d\n",has?second:0);return 0;}
