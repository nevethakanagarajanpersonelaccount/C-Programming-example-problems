#include<stdio.h>
#include<string.h>
int main()
{
    int pos=0,n;
    char c,str1[50];
    printf("Enter the string:");
    gets(str1);
    printf("Enter the character to be searched:");
    scanf("%c",&c);
    n=strlen(str1);
    for(int i=0;i<n;i++)
    {
        if(str1[i]==c)
        {
            pos=i+1;
        }
    }
    if(pos==0)
    {
        printf("Character not found in the string.\n");
    }
    else
    {
        printf("The character %c is found in the string and repeated %d times.\n",c,pos);
    }
}
