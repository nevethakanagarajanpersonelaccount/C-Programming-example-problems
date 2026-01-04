#include<stdio.h>
int main()
{
     printf("===== FLOAT vs DOUBLE PRECISION EXAMPLES =====\n");

     float f_loss = 24444.56789f;    // 9 significant digits
    double d_loss = 24444.56789;    // double preserves
    printf("Original input: 24444.56789\n");
    printf("Float stored (%%f): %.9f <-- precision lost after ~7 digits\n", f_loss);
    printf("Float stored (%%e): %e <-- exponential format shows rounding clearly\n", f_loss);
    printf("Double stored (%%f): %.10lf <-- precision preserved\n", d_loss);
    printf("Double stored (%%e): %e <-- exponential format preserves all digits\n\n", d_loss);
     float f_preserve = 1234.567f;   // 4 digits before + 3 after = 7 significant digits
    double d_preserve = 1234.567;
    printf("Original input: 1234.567\n");
    printf("Float stored (%%f): %.6f <-- precision preserved\n", f_preserve);
    printf("Float stored (%%e): %e <-- exponential format preserves value accurately\n", f_preserve);
    printf("Double stored (%%f): %.6lf <-- precision preserved\n", d_preserve);
    printf("Double stored (%%e): %e <-- exponential format preserves value accurately\n\n", d_preserve);
        printf("NOTE:\n");
    printf("1. Float (32-bit) stores ~7 significant digits total (integer + fraction).\n");
    printf("2. Double (64-bit) stores ~15-16 significant digits.\n");
    printf("3. Numbers exceeding 7 digits in float are rounded -> precision lost.\n");
    printf("4. Exponential format %%e just changes display; does not increase float precision.\n");
    printf("5. Double preserves more digits accurately both in %%f and %%e formats.\n");




}
