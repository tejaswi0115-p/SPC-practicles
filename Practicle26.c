/* Given character is vowel, consonants
Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.

Output Format

Print vowel or consonant as per input.

Sample Input

a

Sample Output

vowel
*/

#include <stdio.h>
int main(void) { char c; if(scanf(" %c",&c)!=1)return 0; if(c>='A'&&c<='Z')c=(char)(c-'A'+'a'); puts(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?"vowel":"consonant"); return 0; }
