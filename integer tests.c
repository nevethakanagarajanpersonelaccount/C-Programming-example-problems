#include <stdio.h>
int main()
{
    int a = 123;
    float f1 = 12345.6789f;   // float (single precision ~ 6-7 significant digits)
    double d1 = 12345.6789123456789; // double (double precision ~ 15-16 digits)
    char c = 'Z';
    char str[] = "Hello World";

    // ================= INTEGER TESTS =================
    printf("===== INTEGER TESTS =====\n");
    printf("Input integer: %d\n", a);
    printf("Default: %d\n", a);
    printf("Width (10): %10d\n", a);
    printf("Left-justified (%%-10d): %-10d\n", a);
    printf("Zero padded (%%010d): %010d\n", a);
    printf("Width+Precision (%%10.5d): %10.5d\n", a);
    printf("Precision alone (%%.5d): %.5d\n", a);
    printf("Flag '+' (%%+d): %+d\n", a);
    printf("Flag ' ' (%% d): % d\n", a);
    printf("Flag '#' ignored (%%#d): %#d\n", a);
    printf("All options (%%+#0 10.5d): %#0+ 10.5d <-- (# ignored, 0 ignored since precision present, + applied, width applied)\n\n", a);

    // ================= FLOAT TESTS =================
    printf("===== FLOAT TESTS =====\n");
    printf("Input float: %f\n", f1);

    // Default fixed decimal
    printf("Default %%f: %f\n", f1);
    printf("Width+Precision (%%12.3f): %12.3f\n", f1);
    printf("Zero padded (%%012.3f): %012.3f\n", f1);
    printf("Flag '+' (%%+12.3f): %+12.3f\n", f1);
    printf("Flag ' ' (%% 12.3f): % 12.3f\n", f1);
    printf("Flag '#' (%%#.0f): %#.0f\n", f1);
    printf("All options (%%+#0- 15.6f): %#0-+ 15.6f <-- (+ applied, - applied, 0 ignored due to -, # applied to force decimal, width applied)\n\n", f1);

    // Exponential
    printf("--- Exponential format ---\n");
    printf("%%e: %e\n", f1);
    printf("%%E: %E\n", f1);
    printf("Width+Precision (%%15.4e): %15.4e\n", f1);
    printf("All options (%%+#0- 15.6e): %#0-+ 15.6e <-- (+, -, # applied, 0 ignored due to -, width applied)\n\n", f1);

    // General format
    printf("--- General format %%g ---\n");
    printf("Default %%g: %g <-- default 6 significant digits, may round integer/fraction\n", f1);
    printf("%%.7g: %.7g <-- 7 significant digits\n", f1);
    printf("%%.3g: %.3g <-- 3 significant digits, switches to exponential if exponent >= precision\n", f1);
    printf("%%.5g: %.5g <-- 5 significant digits, rounded\n", f1);
    printf("%%#.7g: %#.7g <-- keeps decimal point and trailing zeros, 7 significant digits\n\n", f1);

    // ================= DOUBLE TESTS =================
    printf("===== DOUBLE TESTS =====\n");
    printf("Input double: %.15lf\n", d1);
    printf("Default %%lf: %lf\n", d1);
    printf("Width+Precision (%%20.10lf): %20.10lf\n", d1);
    printf("Zero padded (%%020.10lf): %020.10lf\n", d1);
    printf("Scientific %%e: %e\n", d1);
    printf("General %%g: %g\n", d1);
    printf("All options (%%+#0- 20.10lf): %#0-+ 20.10lf <-- all flags applied (+,-,#), 0 ignored due to -, width applied, precision applied\n\n", d1);

    // ================= CHARACTER TESTS =================
    printf("===== CHARACTER TESTS =====\n");
    printf("Input char: %c\n", c);
    printf("With width (%%5c): %5c\n", c);
    printf("Precision ignored in %%c (%%.3c): %.3c\n", c);
    printf("All options (%%+#0- 5.3c): %#0-+ 5.3c <-- only width and - work; +, #, 0, space, precision ignored\n\n", c);

    // ================= STRING TESTS =================
    printf("===== STRING TESTS =====\n");
    printf("Input string: %s\n", str);
    printf("Width (%%20s): %20s\n", str);
    printf("Precision (%%.5s): %.5s\n", str);
    printf("Width+Precision (%%20.5s): %20.5s\n", str);
    printf("Flag '-' (%%-20.5s): %-20.5s\n", str);
    printf("All options (%%+#0- 20.8s): %#0-+ 20.8s <-- only width, precision, - applied; +, #, 0 ignored for string\n\n", str);

    // ================= FLOAT vs DOUBLE PRECISION EXAMPLES =================
    printf("===== FLOAT vs DOUBLE PRECISION EXAMPLES =====\n");

    // 1. Float precision lost example (>7 digits)
    float f_loss = 24444.56789f;    // 9 significant digits
    double d_loss = 24444.56789;    // double preserves
    printf("Original input: 24444.56789\n");
    printf("Float stored (%%f): %.9f <-- precision lost after ~7 digits\n", f_loss);
    printf("Float stored (%%e): %e <-- exponential format shows rounding clearly\n", f_loss);
    printf("Double stored (%%f): %.10lf <-- precision preserved\n", d_loss);
    printf("Double stored (%%e): %e <-- exponential format preserves all digits\n\n", d_loss);

    // 2. Float precision preserved example (<=7 digits)
    float f_preserve = 1234.567f;   // 4 digits before + 3 after = 7 significant digits
    double d_preserve = 1234.567;
    printf("Original input: 1234.567\n");
    printf("Float stored (%%f): %.6f <-- precision preserved\n", f_preserve);
    printf("Float stored (%%e): %e <-- exponential format preserves value accurately\n", f_preserve);
    printf("Double stored (%%f): %.6lf <-- precision preserved\n", d_preserve);
    printf("Double stored (%%e): %e <-- exponential format preserves value accurately\n\n", d_preserve);

    // Explanations
    printf("NOTE:\n");
    printf("1. Float (32-bit) stores ~7 significant digits total (integer + fraction).\n");
    printf("2. Double (64-bit) stores ~15-16 significant digits.\n");
    printf("3. Numbers exceeding 7 digits in float are rounded -> precision lost.\n");
    printf("4. Exponential format %%e just changes display; does not increase float precision.\n");
    printf("5. Double preserves more digits accurately both in %%f and %%e formats.\n");

    return 0;
}
