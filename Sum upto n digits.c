#include <stdio.h>
#
int sum(int n)
{
    int sum = 0;
    for(int i=1;i<=n;i++)
    {
        sum+=i;
    }
    return sum;

}

int main()
{
    int n,total;
    printf("Enter the number upto which you should add:");
    scanf("%d",&n);
    total=sum(n);
    printf("Sum from 1 to %d is: %d\n",n,total);
}
