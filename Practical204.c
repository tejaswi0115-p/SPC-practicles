/* Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- One line per distinct element: the element and its frequency, separated by a space.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

7
4 2 4 5 2 4 9

Sample Output

4 3
2 2
5 1
9 1
*/

#include<stdio.h>
int main(){
int N;scanf("%d",&N);
int arr[N];
for(int i=0;i<N;i++){
scanf("%d",&arr[i]);
}
for(int i=0;i<N;i++){
int counted=0;
for(int j=0;j<i;j++){
if(arr[i]==arr[j]){
counted=1;
break;
}
}
if(!counted){
int num_count=0;
for(int j=0;j<N;j++){
if(arr[j]==arr[i]){
num_count++;
}
}
printf("%d %d\n",arr[i],num_count);
}
}
return 0;
}
