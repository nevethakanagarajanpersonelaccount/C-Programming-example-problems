#include<stdio.h>
int main()
{
    int now;
    char city[30];
    long int vid;
    long long int cp,nvrn;
    printf("Enter the number of wheels:");
    scanf("%d",&now);
    printf("Enter the Vehicle id:");
    scanf("%ld",&vid);
    printf("Enter the city in which you have registered:");
    scanf("%s",city);
    printf("Enter the city population where you have registered:");
    scanf("%lld",&cp);
    printf("Enter the National vehicle registration number:");
    scanf("%lld",&nvrn);
    if(now==2)
    {
        printf("It is a two wheeler.");
    }
    else if(now==3)
    {
        printf("It is a three wheeler.");
    }
    else if(now==4)
    {
        printf("It is a four wheeler.");
    }
    else
    {
        printf("It is a six wheeler.");
    }
    printf("\nVehicle ID:%ld\nCity Name:%s\nCity Population:%lld\nNational vehicle registration number:%lld",vid,city,cp,nvrn);
}
