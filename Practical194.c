/* Goldbach Pairs
Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

Input Format: A single integer n.

Output Format: One line per pair in the form n = p + q, then Total pairs: <count>.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input

10

Sample Output

10 = 3 + 7
10 = 5 + 5
Total pairs: 2
*/

#include <stdio.h>
int isprime(int a){
   if (a<=1) {
        return 0;
    }
    for(int i=2;i*i<=a;i++) {
        if (a%i==0) {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int N;scanf("%d",&N);
    if(N<=2 || N%2!=0){
    printf("Invalid Input");
    return 0;
    }
    int pairs=0;
    for(int i=2;i<=N/2;i++){
        int j=N-i;
        if(isprime(i) && isprime(j)){
            printf("%d = %d + %d\n",N,i,j);
            pairs++;
        }
    }
    printf("Total pairs: %d",pairs);
    return 0;
}
