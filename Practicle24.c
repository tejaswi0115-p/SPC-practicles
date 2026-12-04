/* Character is Upper case or Lower case
Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.

Output Format

Print lower or UPPER as per input.

Sample Input

a

Sample Output

lower
*/

#include <stdio.h>
int main(void) { char c; if(scanf(" %c",&c)!=1)return 0; puts(c>='a'&&c<='z'?"lower":"UPPER"); return 0; }
