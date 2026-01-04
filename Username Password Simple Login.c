#include<stdio.h>
#include<string.h>
int main()
{
    char cu[]="admin";
    char u[20];
    int cp,p;
    //cu="admin";
    cp=1234;
    printf("ENTER THE USERNAME:");
    scanf("%s",u);
    printf("ENTER THE PASSWORD:");
    scanf("%d",&p);

    if((strcmp(cu,u)==0)&&(cp==p))
    {
        printf("You have loged in.");
    }
    else
    {
        printf("Incorrect username / password");
    }
    return 0;

}
