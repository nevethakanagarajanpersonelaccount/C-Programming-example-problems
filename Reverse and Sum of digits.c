#include <stdio.h>
int reverse(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}
int sumDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    int n, choice;

    printf("Enter number: ");
    scanf("%d", &n);

    do {
        printf("\n1. Reverse\n");
        printf("2. Sum digits\n");
        printf("3. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Reverse: %d\n", reverse(n));
        }
        else if (choice == 2) {
            printf("Sum: %d\n", sumDigits(n));
        }
        else if (choice == 3) {
            printf("Exit\n");
        }
        else {
            printf("Invalid\n");
        }
    } while (choice != 3);

    return 0;
}
