/* Bank Transactions with Withdrawal Limits and Account Locking
A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions

- The initial balance is provided as input.
- The account starts unlocked.
- The total amount successfully withdrawn starts at 0.
- The consecutive failed-withdrawal count starts at 0.

Transaction types

- D amount — deposit money.
- W amount — withdraw money.

All amounts are positive integers.

Deposit rules

If the account is unlocked:

- Add the amount to the balance.
- Count the transaction as successful.
- Reset the consecutive failed-withdrawal count to 0.

Withdrawal rules

If the account is unlocked, evaluate a withdrawal in this exact order:

[image]

For a successful withdrawal:

- Deduct the amount from the balance.
- Add the amount to the total successfully withdrawn.
- Count the transaction as successful.
- Reset the consecutive failed-withdrawal count to 0.

For a failed withdrawal:

- Do not change the balance or total withdrawn.
- Count the transaction as failed.
- Increase the consecutive failed-withdrawal count by 1.

Account-locking rule

After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

- Ignore every remaining transaction, including deposits.
- Count each remaining transaction as ignored.
- Do not change the balance.

The third failed withdrawal is counted as failed, not ignored.

Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500

Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED

c
*/

#include <stdio.h>
int main(void){long long bal,amount,withdrawn=0;int t,success=0,failed=0,ignored=0,consecutive=0,locked=0;if(scanf("%lld%d",&bal,&t)!=2)return 0;while(t--){char type;if(scanf(" %c%lld",&type,&amount)!=2)return 0;if(locked){ignored++;continue;}if(type=='D'){bal+=amount;success++;consecutive=0;}else{int valid=amount>=500&&amount<=5000&&amount%100==0&&amount<=bal&&withdrawn+amount<=9000;if(valid){bal-=amount;withdrawn+=amount;success++;consecutive=0;}else{failed++;consecutive++;if(consecutive==3)locked=1;}}}printf("Final Balance: %lld\nTotal Withdrawn: %lld\nSuccessful: %d\nFailed: %d\nIgnored: %d\nAccount: %s\n",bal,withdrawn,success,failed,ignored,locked?"LOCKED":"UNLOCKED");return 0;}
