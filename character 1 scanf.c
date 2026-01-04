#include<stdio.h>
#include<stddef.h>
int main()
{
     char c;
    printf("================ CHARACTER INPUT================\n");
    printf("Enter a single character: ");
    scanf(" %c", &c);  // space skips leftover newline
    printf("You entered: '%c'\n", c);
    printf("NOTE: Without space before %%c, it may read leftover newline from previous input.\n");
    printf("Flags +, -, #, width, precision ignored for %%c\n\n");

}
