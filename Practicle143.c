/* Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

- Problems solved: an integer from 0 to 5.
- Total completion time: a positive integer in minutes.
- Penalty count: a non-negative integer.

Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c
*/

#include <stdio.h>
#include <ctype.h>
int readInt(int *value){int c,sign=1;do{c=getchar();}while(c!=EOF&&c!='-'&&!isdigit((unsigned char)c));if(c==EOF)return 0;if(c=='-'){sign=-1;c=getchar();}int result=0;while(c!=EOF&&isdigit((unsigned char)c)){result=result*10+c-'0';c=getchar();}*value=sign*result;return 1;}
int main(void){int p,t,pen;if(!readInt(&p)||!readInt(&t)||!readInt(&pen))return 0;if(p<0||p>5||t<=0||pen<0){puts("Invalid input");return 0;}if(p==5)puts(t<=90&&pen==0?"Direct finalist":"Qualified");else if(p==4)puts(t<=120&&pen<=2?"Qualified":"Waitlisted");else if(p==3)puts(pen==0?"Waitlisted":"Not qualified");else puts("Not qualified");return 0;}
