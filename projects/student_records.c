#include <stdio.h>
#include <string.h>

#define DATA_FILE "projects/students.dat"

typedef struct {
    int roll;
    char name[50];
    float cgpa;
} Student;

static void add_student(void) {
    Student s;
    printf("Roll number: ");
    if (scanf("%d", &s.roll) != 1) return;

    printf("Name (no spaces): ");
    if (scanf("%49s", s.name) != 1) return;

    printf("CGPA: ");
    if (scanf("%f", &s.cgpa) != 1) return;

    FILE *fp = fopen(DATA_FILE, "ab");
    if (!fp) {
        perror("fopen failed");
        return;
    }
    fwrite(&s, sizeof(Student), 1, fp);
    fclose(fp);
    printf("Saved.\n");
}

static void list_students(void) {
    FILE *fp = fopen(DATA_FILE, "rb");
    if (!fp) {
        printf("No records found yet.\n");
        return;
    }

    Student s;
    int idx = 1;
    printf("\n--- Students ---\n");
    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        printf("%d. Roll: %d | Name: %s | CGPA: %.2f\n", idx++, s.roll, s.name, s.cgpa);
    }
    fclose(fp);
}

int main(void) {
    int choice;
    printf("1. Add student\n2. View students\nChoice: ");
    if (scanf("%d", &choice) != 1) return 1;

    if (choice == 1) add_student();
    else if (choice == 2) list_students();
    else printf("Invalid choice.\n");

    return 0;
}
