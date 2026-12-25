#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two integers (a b): ");
    if (scanf("%d %d", &a, &b) != 2) return 1;

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);

    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
        printf("Exact (double) a / b = %.2f\n", (double)a / b);
    } else {
        printf("Division/modulo by zero skipped.\n");
    }

    printf("a > b: %d | a == b: %d\n", a > b, a == b);
    printf("(a > 0 && b > 0): %d\n", (a > 0 && b > 0));

    return 0;
}
