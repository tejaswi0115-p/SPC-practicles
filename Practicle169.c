/* Most Frequent Character in a String
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

- A single word of lowercase English letters.

Output Format

- The most frequent character and its frequency, separated by a space.

Constraints

- 1 ≤ length of word ≤ 1000
- The word contains only 'a' to 'z'.

Sample Input

programming

Sample Output

g 2

Explanation: g, r and m each appear twice; g comes first alphabetically.
*/

#include <stdio.h>
int main(void){char s[1005];int f[26]={0};if(scanf("%1000s",s)!=1)return 0;for(int i=0;s[i];i++)f[s[i]-'a']++;int best=0;for(int i=1;i<26;i++)if(f[i]>f[best])best=i;printf("%c %d\n",'a'+best,f[best]);return 0;}
