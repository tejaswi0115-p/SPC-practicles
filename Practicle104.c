/* Maximum Frequency in a sequence
Given a list of integers, find out the number that has the highest frequency. If there are more than one such numbers, output the smaller one.

Input:

First line of input will contain an integer T = number of test cases.
Each test case will contain two lines:
First line will contain an integer N = number of elements in the sequence.
Next line will contain N space separated integers of sequence A.

Output:

For each test case, print on a single line, the smallest number with highest frequency in the sequence.

Constraints

1 <= T <= 100
1 <= N <= 10^5
0 <= A[i] <= 1000

Sample Input

3  // No. of test cases
7
2 4 5 2 3 2 4
6
1 2 1 1 2 1
10
1 1 1 1 1 1 1 1 1 1

Sample Output

2
1
1
*/

#include <stdio.h>
int main(void){int t;if(scanf("%d",&t)!=1)return 0;while(t--){int n,frequency[1001]={0},best=0,best_count=0;scanf("%d",&n);while(n--){int x;scanf("%d",&x);frequency[x]++;}for(int x=0;x<=1000;x++)if(frequency[x]>best_count){best=x;best_count=frequency[x];}printf("%d\n",best);}return 0;}
