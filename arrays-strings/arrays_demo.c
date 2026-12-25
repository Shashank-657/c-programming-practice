#include <stdio.h>
#include <string.h>

int main(void) {
    int n;

    printf("How many numbers (1-50)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("Invalid count.\n");
        return 1;
    }

    int arr[50];
    for (int i = 0; i < n; i++) {
        printf("Enter arr[%d]: ", i);
        if (scanf("%d", &arr[i]) != 1) return 1;
    }

    int min = arr[0];
    int max = arr[0];
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
        sum += arr[i];
    }

    printf("\nMin = %d | Max = %d | Sum = %lld\n", min, max, sum);

    char word[100];
    printf("Enter a single word (no spaces): ");
    if (scanf("%99s", word) != 1) return 1;

    printf("Word: %s | Length: %zu\n", word, strlen(word));

    return 0;
}
