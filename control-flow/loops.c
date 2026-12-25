#include <stdio.h>

int main(void) {
    int n;

    printf("Enter N for multiplication table & sum: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("\n--- Table of %d (for loop) ---\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    int sum = 0;
    int i = 1;
    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of 1..%d (while loop) = %d\n", n, sum);

    int countdown = 3;
    printf("Countdown (do-while): ");
    do {
        printf("%d ", countdown);
        countdown--;
    } while (countdown > 0);
    printf("\n");

    return 0;
}
