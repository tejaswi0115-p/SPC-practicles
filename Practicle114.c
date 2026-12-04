/* Reduce the given sequence
Given a string and a character k, write a function to return the string after replacing all consecutive character k with a single k.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one string str and a character k.
Function void reduceSequence(char *str, char ch) will take a string and a character as parameter and modify it as specified above.

Output Format:

For each test case, print the new string in new lines.

Sample Input

2
aabbcdeaaaaaabd a
xyzxyzxyz x

Sample Output

abbcdeabd
xyzxyzxyz
*/

#include <stdio.h>
#include <string.h>
int main(void){int t;char s[10005],ch;if(scanf("%d",&t)!=1)return 0;while(t--){scanf("%10000s %c",s,&ch);int w=0;for(int i=0;s[i];i++){s[w++]=s[i];while(s[i+1]==ch&&s[i]==ch)i++;}s[w]='\0';puts(s);}return 0;}
