#include <stdio.h>
#include <math.h>

int main() {
    int num, originalnumber,b,result = 0,n = 0;
    printf("Enter a number: ");
    scanf("%d",&num);
    int a = originalnumber;
    while (a != 0)
    {
        a /= 10;
        n++;
    }
    a = originalnumber;
    while (a != 0)
    {
        b = a % 10;
        result += pow(b, n);
        a/= 10;
    }
    if (result == num)
    {
        printf("%d is an Armstrong number.\n", num);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
