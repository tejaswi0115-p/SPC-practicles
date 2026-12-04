/* Spell the number
Given a non-negative integer between 0 and 9,99,999 print the english phrase corresponding to it i.e. 999999 is “nine lakhs ninety nine thousand nine hundred ninety nine”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one integer number.
Function void intToWord(int num) will take the number as parameter and print the english phrase for it in small letters separated by space.

Output Format:

For each test case, print the english phrase in new lines.

Sample Input

2  // No. of test cases
31
12345

Sample Output

thirty one
twelve thousand three hundred forty five
*/

#include <stdio.h>
const char*one[]={"zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
const char*ten[]={"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
void under1000(int n){if(n>=100){printf("%s hundred",one[n/100]);n%=100;if(n)putchar(' ');}if(n>=20){printf("%s",ten[n/10]);n%=10;if(n)printf(" %s",one[n]);}else if(n)printf("%s",one[n]);}
int main(void){int t,n;if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%d",&n);if(n==0){puts("zero");continue;}if(n>=100000){under1000(n/100000);printf(" lakh");n%=100000;if(n)putchar(' ');}if(n>=1000){under1000(n/1000);printf(" thousand");n%=1000;if(n)putchar(' ');}if(n)under1000(n);putchar('\n');}return 0;}
