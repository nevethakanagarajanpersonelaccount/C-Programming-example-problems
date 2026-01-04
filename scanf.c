#include <stdio.h>
int main() {
    int a;
    int width = 10, prec = 3;
    int count;
    float f;
    double d;
    char c;
    char str[50];
    size_t s = 123;
        int ch; // for clearing buffer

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

    // ================= FLOAT =================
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

    // ================= DOUBLE =================
    printf("================DOUBLE INPUT================\n");
    printf("Enter a double (example: 123.456789): ");
    scanf("%lf", &d);

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("You entered: %lf\n\n", d);

    printf("================DOUBLE WITH WIDTH (SCANF)================\n");
    printf("Enter double with width 8 (example: 123456.789, only first 8 chars read): ");
    scanf("%8lf", &d);

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("Scanned double with width 8: %lf\n", d);
    printf("NOTE: Width limits input chars; other flags ignored\n\n");

    // ================= CHARACTER =================
    printf("================ CHARACTER INPUT================\n");
    printf("Enter a single character: ");
    scanf(" %c", &c);  // space skips leftover newline
    printf("You entered: '%c'\n", c);
    printf("NOTE: Without space before %%c, it may read leftover newline from previous input.\n");
    printf("Flags +, -, #, width, precision ignored for %%c\n\n");

    // ================= STRING =================
    printf("================STRING INPUT (WITHOUT SPACES)================\n");
        printf("Enter a string (without spaces): ");
    scanf("%s", str);
    printf("You entered: \"%s\"\n\n", str);

    printf("================ STRING WITH WIDTH (SCANF)================\n");
    printf("Enter string with max width 5 (example: Abinaya, only first 5 chars read): ");

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);
    scanf("%5s", str);
    printf("Scanned string with width 5: \"%s\"\n", str);
    printf("NOTE: Width limits chars read; stops at whitespace\n\n");

    // ================= STRING WITH SPACES =================
    printf("================ STRING INPUT WITH SPACES================\n");
    printf("Enter a string with spaces (example: Hello World): ");
    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);
    scanf(" %[^\n]", str); // %[^\\n] reads until newline, spaces included
    printf("You entered with spaces: \"%s\"\n", str);
    printf("NOTE: scanf %%s cannot read spaces; use %%[^\\n] or fgets\n\n");

    // ================= SCANF * SUPPRESS ASSIGNMENT =================
    printf("================SCANF * (SUPPRESS ASSIGNMENT)================\n");
    printf("Enter an integer (it will be ignored): ");
    scanf("%*d"); // read but not stored

    // Clear leftover characters in buffer
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("Now enter an integer to store: ");
    scanf("%d", &a);
    printf("You entered: %d\n", a);
    printf("NOTE: %%*d reads input but does NOT assign it to any variable\n\n");

     printf("================================================ SCANF OVER  ================================================\n");

    // ================= PRINTF *.* DYNAMIC WIDTH & PRECISION =================
    printf("================ PRINTF *.* (DYNAMIC WIDTH & PRECISION)================\n");
    f = 12.34567f;

    printf("Dynamic width & precision: %*.*f\n", width, prec, f);
    printf("NOTE: width=%d, precision=%d applied at runtime\n\n", width, prec);

    // ================= PRINTF %n TO COUNT CHARACTERS =================
    printf("================PRINTF %%n (CHAR COUNT)================\n");

    printf("Hello, world!%n\n", &count);
    printf("Number of characters printed before %%n: %d\n\n", count);

    // ================= PRINTF %z FOR size_t =================
    printf("================PRINTF %%z (size_t)================\n");
    printf("%z",s);
    printf("Value of size_t s using %%zu: %zu\n", s);


    return 0;
}


