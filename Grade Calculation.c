#include<stdio.h>
int main()
{
    float score;
    printf("Enter your score:");
    scanf("%f",&score);
    if(score>=90)
    {
        printf("Grade=A");
    }
    else if(score>=80)
    {
        printf("Grade=B");
    }
    else if(score>=70)
    {
        printf("Grade=C");
    }
    else if(score>=60)
    {
        printf("Grade=D");
    }
    else
    {
        printf("Grade=F");
    }
}
