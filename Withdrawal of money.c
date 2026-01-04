#include<stdio.h>
int main()
{
    int balance,withdraw,remainingbalance;
    balance=10000;
    printf("Enter the withdrawal amount:");
    scanf("%d",&withdraw);
    if((balance-withdraw)<1000)
    {
        printf("Minimum balance must be atleast 1000");
    }
    else if(withdraw%100!=0)
    {
        printf("Withdrawal amount must be multiple of ₹100");
    }
    else if(withdraw>balance)
    {
        printf("Withdrawal should not exceed available balance");
    }
    else
    {
        remainingbalance=balance-withdraw;
        printf("You can withdraw your amount.\nRemaining Balance:%d"remainingbalance);
    }
}
