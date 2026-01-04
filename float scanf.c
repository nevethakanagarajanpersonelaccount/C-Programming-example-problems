#include <stdio.h>
#include <stddef.h>
int main()
{
    float f;
    int ch;
    printf("===== SCANF DEMONSTRATION =====\n\n");
    printf("================= FLOAT ================\n");
    printf("Enter a float (example: 12.345): ");
    scanf("%f", &f);

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("You entered: %f\n\n", f);

    printf(">>> ================= FLOAT WITH WIDTH (SCANF)================\n");
    printf("Enter float with width 6 (example: 12345.6789, only first 6 chars considered): ");
    scanf("%6f", &f);

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("Scanned float with width 6: %f <-- width limits chars read\n", f);
    printf("NOTE: Flags like +, -, # ignored in scanf\n\n");
}
