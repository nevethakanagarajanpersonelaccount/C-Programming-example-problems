#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float s,area;
    printf("Enter the three sides of a triangle:");
    scanf("%d %d %d",&a,&b,&c);
    if((a,b,c>0)||(a,b,c<=1000))
    {
        s=(a+b+c)/2;
        area=sqrt(s*(s-a)*(s-b)*(s-c));
        printf("Area of the triangle=%f",area);
    }
    else{printf("Invalid input");}

}
