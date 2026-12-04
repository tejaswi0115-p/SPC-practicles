/* Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and their average.

Input Format

- First line: an integer N, the number of elements.
- Second line: N space-separated integers.

Output Format

- First line: the sum of the elements.
- Second line: the average, printed with exactly 2 digits after the decimal point.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

5
10 20 30 40 50

Sample Output

150
30.00

Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00.
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int N;scanf("%d",&N);
    int sum=0;
    int arr[N];
    for(int i=0;i<N;i++){
   scanf("%d", &arr[i]);
    sum += (i >= 0) ? arr[i] : 0;  
    }
    float avg=(float)sum/N;
    printf("%d\n",sum);
    printf("%.2f\n",avg);
    return 0;
}
