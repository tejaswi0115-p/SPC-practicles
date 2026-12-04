/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
*/

#include <stdio.h>
#include <string.h>
int main(void){char s[1005];if(!fgets(s,sizeof s,stdin))return 0;int n=(int)strcspn(s,"\r\n");for(int i=0;i<n;){int j=i;while(j<n&&s[j]!=' ')j++;for(int a=i,b=j-1;a<b;a++,b--){char t=s[a];s[a]=s[b];s[b]=t;}i=j+1;}s[n]='\0';puts(s);return 0;}
