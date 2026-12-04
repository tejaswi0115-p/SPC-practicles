/* Reverse the words of a string
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases.
Each test cases contains one line, which contains a string.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char s[20005];if(scanf("%d\n",&t)!=1)return 0;while(t--){if(!fgets(s,sizeof s,stdin))break;int n=(int)strcspn(s,"\r\n");for(int i=0;i<n;){if(s[i]==' '){putchar(s[i++]);continue;}int j=i;while(j<n&&s[j]!=' ')j++;for(int k=j-1;k>=i;k--)putchar(s[k]);i=j;}putchar('\n');}return 0;}
