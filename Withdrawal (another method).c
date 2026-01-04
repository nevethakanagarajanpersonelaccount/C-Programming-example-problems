#include<stdio.h>
int main()
{
    float interestrate;
    double accountbalance,withdraw,withdrawamount;
    printf("Enter the Interest Rate:");
    scanf("%f",&interestrate);
    printf("Enter the account balance:");
    scanf("%lf",&accountbalance);
    printf("Enter the amount to withdraw:");
    scanf("%lf",&withdraw);
    if(accountbalance-withdraw>=1500)
    {
        withdrawamount=accountbalance-withdraw;
        printf("%lf is withdrawed.",withdrawamount);
    }
    else{
        printf("The minimum balance must be atleast 1500.");
    }


}
