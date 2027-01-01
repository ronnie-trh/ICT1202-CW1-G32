
#include <stdio.h>

int main(void)
{
    int savings_balance;
    int early_withdrawal;
    double rate;
    double interest;
    int penalty;
    double net_interest;
    double new_balance;

    // INPUT savings_balance
    printf("Enter savings balance (UGX): ");
    scanf("%d", &savings_balance);

    // IF savings_balance < 0 OR savings_balance > 10000000
    if (savings_balance < 0 || savings_balance > 10000000)
    {
        printf("Invalid negative balance. Enter an amount between 0 and 10000000.\n");
        printf("No slip is printed for the amount entered.");
    }
    else
    {
        // INPUT early_withdrawal
        printf("Early withdrawal? Enter 1 for Yes or 0 for No: ");
        scanf("%d", &early_withdrawal);

        // IF early_withdrawal != 0 AND early_withdrawal != 1
        if (early_withdrawal != 0 && early_withdrawal != 1)
        {
            printf("Invalid early withdrawal answer.\n");
            printf("Enter valid digits 1 for Yes or 0 for No.");
        }
        else
        {
            // Determine interest rate
            if (savings_balance <= 99999)
            {
                rate = 0;
            }
            else if (savings_balance <= 999999)
            {
                rate = 1;
            }
            else if (savings_balance <= 4999999)
            {
                rate = 2;
            }
            else
            {
                rate = 3;
            }

            // CALCULATE interest
            interest = savings_balance * rate / 100;

            // IF early_withdrawal = 1
            if (early_withdrawal == 1)
            {
                penalty = 5000;
            }
            else
            {
                penalty = 0;
            }

            // CALCULATE net_interest
            net_interest = interest - penalty;

            // IF net_interest < 0
            if (net_interest < 0)
            {
                net_interest = 0;
            }

            // CALCULATE new_balance
            new_balance = savings_balance + net_interest;

            // OUTPUT customer slip
            printf("\n----------- CUSTOMER SLIP -----------\n");
            printf("Savings Balance (UGX): %d\n", savings_balance);
            printf("Interest Rate: %.0f%%\n", rate);
            printf("Interest Earned (UGX): %.0f\n", interest);
            printf("Early Withdrawal Penalty (UGX): %d\n", penalty);
            printf("Net Interest (UGX): %.0f\n", net_interest);
            printf("New Savings Balance (UGX): %.0f\n", new_balance);
            printf("-------------------------------------\n");
        }
    }

    return 0;
}

