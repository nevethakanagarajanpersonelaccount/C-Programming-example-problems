#include <stdio.h>
#include <stddef.h>
int main()
 {
    int a,ch;
    printf("===== SCANF DEMONSTRATION =====\n\n");

    // ================= INTEGER =================
    printf("================= INTEGER =================\n");
    printf("Enter an integer (example: 123): ");
    scanf("%d", &a);
    printf("You entered: %d\n\n", a);

    printf("================ INTEGER WITH WIDTH (SCANF)================\n");
    printf("Enter integer with max width 3 (example: 12345, only first 3 digits will be read): ");
    scanf("%3d", &a);

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("Scanned with width 3: %d <-- only first 3 digits used\n", a);
    printf("NOTE: Width limits characters read; other flags ignored\n\n");
    return 0;
 }
