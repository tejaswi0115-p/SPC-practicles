/* Count words
Write a function countWords() to count the numbers of words in a string.

A word is defined as text separated by space(' ') or multiple spaces.

The function will receive a string as input and return the numbers of words in this string.

Input Format

A single line of input which consists of the string whose words is to be counted

Output Format

Print the count the numbers of words in a string

Sample Input

Codequotient get better  at coding

Sample Output

5
*/

#include <stdio.h>
int main(void){char s[20005];if(!fgets(s,sizeof s,stdin))return 0;int c=0,in=0;for(int i=0;s[i];i++){if(s[i]==' '||s[i]=='\t'||s[i]=='\n'||s[i]=='\r')in=0;else if(!in){c++;in=1;}}printf("%d\n",c);return 0;}
