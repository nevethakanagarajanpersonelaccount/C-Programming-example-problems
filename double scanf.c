#include <stdio.h>
#include <stddef.h>
int main()
{
    int ch;
    double d;
    printf("===== SCANF DEMONSTRATION =====\n\n");
    printf("================DOUBLE INPUT================\n");
    printf("Enter a double (example: 123.456789): ");
    scanf("%lf", &d);
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("You entered: %lf\n\n", d);

    printf("================DOUBLE WITH WIDTH (SCANF)================\n");
    printf("Enter double with width 8 (example: 123456.789, only first 8 chars read): ");
    scanf("%8lf", &d);
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("Scanned double with width 8: %lf\n", d);
    printf("NOTE: Width limits input chars; other flags ignored\n\n");
    return 0;

}
