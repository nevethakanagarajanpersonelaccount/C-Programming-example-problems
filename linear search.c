#include<stdio.h>
int main()
{
    int a[5]={1,5,15,20,25},data,n=5,i;
    printf("enter the number to be found:");
    scanf("%d",&data);
    for( i=0;i<n;i++)
    {
        if(a[i]==data)
        {
            printf("Element found at index:%d",i);
            break;
        }
    }
    if ( i==n)
    {
        printf("Element not found");
    }

}
