/* Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

- A single line of text.

Output Format

- Four lines, exactly in this form:
- Vowels: <count>
- Consonants: <count>
- Digits: <count>
- Spaces: <count>

Constraints

- 1 ≤ length of line ≤ 200

Sample Input

Hello World 2026

Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>
#include <ctype.h>
int main(void){char s[10005];if(!fgets(s,sizeof s,stdin))return 0;int v=0,c=0,d=0,sp=0;for(int i=0;s[i];i++){unsigned char ch=(unsigned char)s[i];if(isalpha(ch)){ch=(unsigned char)tolower(ch);if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;else c++;}else if(isdigit(ch))d++;else if(ch==' ')sp++;}printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\n",v,c,d,sp);return 0;}
