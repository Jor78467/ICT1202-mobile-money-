
#include <stdio.h>

int main(void)
{
    // Named constants
    const int PENALTY = 5000;
    const int MIN_BALANCE = 0;
    const int MAX_BALANCE = 10000000;

    const double RATE_0 = 0.00;
    const double RATE_1 = 0.01;
    const double RATE_2 = 0.02;
    const double RATE_3 = 0.03;

    // Variables
    int balance;
    int earlyWithdrawal;
    double interest;
    int penalty;
    double netInterest;
    double newBalance;
    double rate;

    // Input 1: Savings balance
    printf("MOBILE MONEY SAVINGS SYSTEM\n");
    printf("===========================\n");

    printf("Enter savings balance (UGX): ");
    if (scanf("%d", &balance) != 1)
    {
        printf("Rejected: Savings balance must be a whole number from 0 to 10,000,000 UGX.\n");
        return 0;
    }

    // Validate savings balance
    if (balance < MIN_BALANCE || balance > MAX_BALANCE)
    {
        printf("Rejected: Savings balance must be a whole number from 0 to 10,000,000 UGX.\n");
        return 0;
    }

    // Input 2: Early withdrawal
    printf("Was money withdrawn early? (1 = Yes, 0 = No): ");
    if (scanf("%d", &earlyWithdrawal) != 1)
    {
        printf("Rejected: Money withdrawn early must be 1 or 0.\n");
        return 0;
    }

    // Validate early withdrawal
    if (earlyWithdrawal != 0 && earlyWithdrawal != 1)
    {
        printf("Rejected: Money withdrawn early must be 1 or 0.\n");
        return 0;
    }

    // Determine interest rate
    if (balance <= 99999)
    {
        rate = RATE_0;
    }
    else if (balance <= 999999)
    {
        rate = RATE_1;
    }
    else if (balance <= 4999999)
    {
        rate = RATE_2;
    }
    else
    {
        rate = RATE_3;
    }

    // Calculate interest
    interest = balance * rate;

    // Calculate penalty
    if (earlyWithdrawal == 1)
    {
        penalty = PENALTY;
    }
    else
    {
        penalty = 0;
    }

    // Calculate net interest (never below zero)
    netInterest = interest - penalty;

    if (netInterest < 0)
    {
        netInterest = 0;
    }

    // Calculate new balance
    newBalance = balance + netInterest;

    // Print savings slip
    printf("\n");
    printf("====== MOBILE MONEY SAVINGS SLIP ======\n");
    printf("Savings balance: UGX %d\n", balance);
    printf("Interest: UGX %.0f\n", interest);
    printf("Penalty: UGX %d\n", penalty);
    printf("Net interest: UGX %.0f\n", netInterest);
    printf("New balance: UGX %.0f\n", newBalance);
    printf("=======================================\n");

    return 0;
}
