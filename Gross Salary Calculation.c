#include<stdio.h>
int main()
{
    float basic,hra,da,gross;
    printf("Enter your basic salary:");
    scanf("%f",&basic);
    if((basic>0)||(basic<=100000))
    {
        hra=0.2*basic;
        da=0.1*basic;
        gross=basic+hra+da;
        printf("Gross Salary:%f",gross);
    }
    else
    {
        printf("Less basic salary.");
    }
}
