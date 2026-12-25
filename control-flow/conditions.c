#include <stdio.h>

int main(void) {
    int year;
    int marks;
    char grade;

    printf("Enter year: ");
    if (scanf("%d", &year) != 1) return 1;

    int is_leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    printf("%d is %s.\n", year, is_leap ? "a leap year" : "not a leap year");

    printf("Enter marks (0-100): ");
    if (scanf("%d", &marks) != 1) return 1;

    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else grade = 'F';

    switch (grade) {
        case 'A':
            printf("Grade A: Excellent\n");
            break;
        case 'B':
            printf("Grade B: Good\n");
            break;
        case 'C':
            printf("Grade C: Fair\n");
            break;
        case 'D':
            printf("Grade D: Pass\n");
            break;
        default:
            printf("Grade F: Needs improvement\n");
            break;
    }

    return 0;
}
