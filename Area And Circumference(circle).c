#include<stdio.h>
int main()
{
    float r,area,circumference,pi;
    pi=3.1416;
    printf("Enter the radius:");
    scanf("%f",&r);
    if((r>0)||(r<=1000))
    {
        area=pi*r*r;
        circumference=2*pi*r;
        printf("Area=%f\n",area);
        printf("Circumference=%f\n",circumference);
    }
    else{
        printf("Invalid radius");
    }
}
