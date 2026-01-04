#include<stdio.h>
int main()
{
    int pa,roi,t,si;
    printf("Enter the principal amount,Rate of interest,Time in years:\n");
    scanf("%d %d %d",&pa,&roi,&t);
    if(((pa>0)||(pa<=100000))&&((roi>0)||(roi<=15))&&((t>0)||(t>=10)))
    {
        si=(pa*roi*t)/100;
        printf("Simple Interest:%d",si);
    }
    else
    {
        printf("Invalid input");
    }


}
