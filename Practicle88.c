/* How many duplicates in array
Given an array of integers, count the number of duplicate array elements. Duplicate is defined as more than one identical elements. For example, in the array[1, 3, 3, 5, 5, 5], the two 3's are one duplicate and so are the three 5's. So, the number of duplicates is 2.

Complete the function ***howManyDuplicates*()** below. The function must return an integer denoting the number of non-unique (duplicate) values in the numbers array passed as an argument.

Input Format:

The first line contains an integer n, the size of the numbers array.
The next n lines contain an integer describing the value of numbers[i] where 0 ≤ i < n.

Output Format:

Print an integer denoting the number of non-unique (duplicate) values in the numbers array.

Constraints:

1 ≤ n ≤ 10^5
1 ≤ numbers[i] ≤ 10^5

Sample Input

8  // n
1
4
1
9
5
6
5
1

Sample Output

2

Explanation:

n = 8 and numbers = [1, 4, 1, 9, 5, 6, 5, 1]. The integers 1 and 5 both occur more than once, so we return 2 as our answer.
*/

#include <stdio.h>
#include <stdlib.h>
int compareInts(const void *left,const void *right){int a=*(const int*)left,b=*(const int*)right;return (a>b)-(a<b);}
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int a[n],count=0;for(int i=0;i<n;i++)scanf("%d",&a[i]);qsort(a,n,sizeof a[0],compareInts);for(int i=0;i<n;){int j=i+1;while(j<n&&a[j]==a[i])j++;if(j-i>1)count++;i=j;}printf("%d\n",count);return 0;}
