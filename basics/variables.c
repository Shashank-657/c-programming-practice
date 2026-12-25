#include <stdio.h>

int main(void) {
    int age;
    double cgpa;
    char grade;

    printf("Enter age: ");
    if (scanf("%d", &age) != 1) return 1;

    printf("Enter CGPA: ");
    if (scanf("%lf", &cgpa) != 1) return 1;

    printf("Enter grade (A/B/C): ");
    if (scanf(" %c", &grade) != 1) return 1;

    printf("\n--- Summary ---\n");
    printf("Age: %d | CGPA: %.2f | Grade: %c\n", age, cgpa, grade);
    printf("Sizes: int=%zu, double=%zu, char=%zu bytes\n",
           sizeof(age), sizeof(cgpa), sizeof(grade));

    return 0;
}
