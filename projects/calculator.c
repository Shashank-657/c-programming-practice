#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }

int div_safe(double a, double b, double *out) {
    if (b == 0.0) return 0;
    *out = a / b;
    return 1;
}

int main(void) {
    char op;
    double a, b, result;

    printf("Enter expression (e.g. 12 + 4): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("Result: %.2f\n", add(a, b));
            break;
        case '-':
            printf("Result: %.2f\n", sub(a, b));
            break;
        case '*':
            printf("Result: %.2f\n", mul(a, b));
            break;
        case '/':
            if (!div_safe(a, b, &result)) {
                printf("Error: division by zero.\n");
                return 1;
            }
            printf("Result: %.2f\n", result);
            break;
        default:
            printf("Unsupported operator '%c'.\n", op);
            return 1;
    }

    return 0;
}
