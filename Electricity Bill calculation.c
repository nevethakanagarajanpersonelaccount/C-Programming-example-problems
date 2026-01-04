#include<stdio.h>
int main()
{
    float unit,bill;
    printf("Enter the unit:");
    scanf("%f",&unit);
    if(unit<=100)
    {
        bill=unit*1.5;
        printf("Bill:%f",bill);
    }
    else if(unit<=200)
    {
        bill=(100*1.5)+(unit-100)*2;
        printf("Bill:%f",bill);
    }
    else if(unit<=300)
    {
        bill=(100*1.5)+(100*2)+(unit-100)*3;
        printf("Bill:%f",bill);
    }
    else
    {
        bill=(100*1.5)+(100*2)+(100*3)+(unit-100)*5;
        printf("Bill:%f",bill);
    }
}
