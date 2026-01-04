#include<stdio.h>
#include<string.h>
int function(char str2[],char str1[],int len1,int len2)
{
    int i=0,j=0;
    if(len1==len2)
    {
        while(i<len1)
        {
            if(str1[i]==str2[i])
            {
                i++;
            }
            else
            {
                break;
            }
            if(i==len1)
            {
                j=1;
                printf("strings are equal");
            }

        }

    }




    if(len1!=len2)
        {
            printf("strings are not equal");
        }
        if(j==0)
        {


    if(len2>len1)
    {
        printf("string 2 is greater");
    }
    else
    {
        printf("string 1 is greater");
    }
        }

}
int main()
{
   char str1[100],str2[100];
   int len1=0,len2=0;
   printf("Enter first string:");
   gets(str1);
   printf("Enter the second string:");
   gets(str2);
   len1=strlen(str1);
   len2=strlen(str2);
   function(str2,str1,len1,len2);
   return 0;
}
