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
int readInt(int *value) {
    int ch, sign = 1, result = 0;
    do { ch = getchar(); } while (ch != EOF && ch != '-' && !isdigit((unsigned char)ch));
    if (ch == EOF) return 0;
    if (ch == '-') { sign = -1; ch = getchar(); }
    while (ch != EOF && isdigit((unsigned char)ch)) {
        result = result * 10 + ch - '0';
        ch = getchar();
    }
    *value = sign * result;
    return 1;
}
int main() {
    int psolve, time, penalty;
    if (!readInt(&psolve) || !readInt(&time) || !readInt(&penalty)) return 0;
    if (psolve < 0 || psolve > 5 || time <= 0 || penalty < 0) {
        printf("Invalid input\n");
        return 0;
    }
    switch (psolve) {
        case 5:
            if (time <= 90 && penalty == 0) {
                printf("Direct finalist\n");
            } else {
                printf("Qualified\n");
            }
            break;
        case 4:
            if (time <= 120 && penalty <= 2) {
                printf("Qualified\n");
            } else {
                printf("Waitlisted\n");
            }
            break;
        case 3:
            if (penalty == 0) {
                printf("Waitlisted\n");
            } else {
                printf("Not qualified\n");
            }
            break;
        case 2:
        case 1:
        case 0:
            printf("Not qualified\n");
            break;
    }
    return 0;
}
