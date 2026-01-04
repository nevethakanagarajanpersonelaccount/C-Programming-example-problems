#include<stdio.h>
int main()
{
    for(int i=1;i<=5;i++)
        {
        for (int j=1;j<=5;j++)
        {
            if((i==5||j==5))
            {
                printf("*\t");
            }
            else
            {
                printf(" \t");
            }
        }
        printf("\n\n\n\n");
        }

}
