#include<stdio.h>
void main()
{
    int num;
    printf("Enter the Number:");
    scanf("%d",&num);
    if((num%2)!=0)
    {
        printf("The given number is odd");
    }
    else
    {
        printf("The given number is even");
    }
}
