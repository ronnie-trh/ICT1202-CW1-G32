#include <stdio.h>
int main()
{
    int balance, early;
    int rate,interest, penalty, netInterest,newBalance;

    const int MAX_BALANCE = 10000000;
    const int PENALTY_FEE = 5000;

    printf("Enter savings balance (UGX): ");
    scanf("%d", &balance);
    printf("Money withdrawn early? 1=yes, 0=no: ") ;
    scanf("%d", &early);

    if(balance < 0 || balance > MAX_BALANCE) {
            printf("Rejected: Savings balance must be 0 to 10000000 UGX.\n");
            return 0;
    }
    if(early !=0 && early !=1) {
            printf("Rejected: Money withdrawn early must be 1 or 0.\n");

    }
    if(balance <= 99999) rate =0;
    else if(balance <=999999) rate =1;
    else if(balance <=4999999) rate =2;
    else rate =3;
    interest = balance * rate / 100;
    if(early == 1) penalty =PENALTY_FEE;
    else penalty =0;
    netInterest = interest - penalty;
    if(netInterest < 0) netInterest = 0;
    newBalance = balance + netInterest;
    printf("Interest: %d\n", interest);
    printf("Penalty: %d\n", penalty);
    printf("Net Interest: %d\n", netInterest);
    printf("New Balance: %d\n", newBalance) ;
    return 0;
}
