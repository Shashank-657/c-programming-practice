#include <stdio.h>

int is_prime(int n);
unsigned long long factorial(int n);

int main(void) {
    int n;

    printf("Enter a positive integer (1-20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        printf("Please enter a valid number between 1 and 20.\n");
        return 1;
    }

    printf("%d is %s.\n", n, is_prime(n) ? "prime" : "not prime");
    printf("Factorial of %d = %llu\n", n, factorial(n));

    return 0;
}

int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= (unsigned long long)i;
    }
    return result;
}
