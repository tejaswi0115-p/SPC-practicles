/* Move the elements
Write a function moveElements which receives an array of n elements (both positive and negative) as input and shift all the negative elements to the right side of the array while maintaining the original order of the positive and negative elements.

Note:consider 0 as a positive element.

Suppose the array contains the following values:

-6 7 13 10 -8 15 5 -9 2 -1

After a call to moveElements(arr, n);the array should store the following values:

7 13 10 15 5 2 -6 -8 -9 -1

Sample Input

10
-6 7 13 10 -8 15 5 -9 2 -1

Sample Output

7
13
10
15
5
2
-6
﻿-8
-9
﻿-1

Constraints : Don't use second array.
*/

#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++)if(a[i]>=0){int v=a[i],j=i;while(j>0&&a[j-1]<0){a[j]=a[j-1];j--;}a[j]=v;}for(int i=0;i<n;i++)printf("%d\n",a[i]);return 0;}
