#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int roll;
    float cgpa;
} Student;

int main(void) {
    int count;

    printf("Enter number of students: ");
    if (scanf("%d", &count) != 1 || count <= 0) {
        printf("Invalid count.\n");
        return 1;
    }

    Student *records = malloc((size_t)count * sizeof(Student));
    if (records == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("Student %d (roll cgpa): ", i + 1);
        if (scanf("%d %f", &records[i].roll, &records[i].cgpa) != 2) {
            free(records);
            return 1;
        }
    }

    printf("\n--- Stored Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("Roll: %d | CGPA: %.2f\n", records[i].roll, records[i].cgpa);
    }

    free(records);
    return 0;
}
