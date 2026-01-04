#include<stdio.h>
int main()
{
    float f,c;
    printf("Enter your temperature in celsius:");
    scanf("%f",&c);
    if((c>=-50)||(c<=50))
    {
        f=(c*9/5)+32;
        printf("Temperature in fahrenheit:%f",f);
    }
    else
    {
        printf("Invalid input");
    }
}
