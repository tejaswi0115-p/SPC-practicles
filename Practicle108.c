/* Implement atoi and itoa functions
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num.
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.

Output Format:

For each test case, print the output of itoa() and atoi() in new lines.

Sample Input

1
"100" 135

Sample Output

100 "135"
*/

#include <stdio.h>
#include <string.h>
int parseDigits(const char *s,int value){if(*s<'0'||*s>'9')return value;return parseDigits(s+1,value*10+(*s-'0'));}
int stringToInt(const char *s){int sign=1;if(*s=='-'||*s=='+'){if(*s=='-')sign=-1;s++;}return sign*parseDigits(s,0);}
void writeDigits(unsigned int n,char *out,int *position){if(n>=10)writeDigits(n/10,out,position);out[(*position)++]='0'+n%10;}
void intToString(int n,char *out){int position=0;unsigned int magnitude;if(n<0){out[position++]='-';magnitude=0U-(unsigned int)n;}else magnitude=(unsigned int)n;writeDigits(magnitude,out,&position);out[position]='\0';}
int main(void){int t;if(scanf("%d",&t)!=1)return 0;while(t--){char s[128],out[128];int n;if(scanf("%127s%d",s,&n)!=2)return 0;char *p=s;if(*p=='"')p++;size_t len=strlen(p);if(len&&p[len-1]=='"')p[len-1]='\0';printf("%d ",stringToInt(p));intToString(n,out);printf("\"%s\"\n",out);}return 0;}
