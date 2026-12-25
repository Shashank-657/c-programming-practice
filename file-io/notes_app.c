#include <stdio.h>
#include <string.h>

int main(void) {
    const char *path = "file-io/notes.txt";
    char line[256];

    printf("Write a short note: ");
    if (fgets(line, sizeof(line), stdin) == NULL) return 1;
    line[strcspn(line, "\n")] = '\0';

    FILE *fp_write = fopen(path, "a");
    if (fp_write == NULL) {
        perror("fopen for append failed");
        return 1;
    }
    fprintf(fp_write, "%s\n", line);
    fclose(fp_write);

    FILE *fp_read = fopen(path, "r");
    if (fp_read == NULL) {
        perror("fopen for read failed");
        return 1;
    }

    printf("\n--- Saved Notes (%s) ---\n", path);
    while (fgets(line, sizeof(line), fp_read) != NULL) {
        printf("- %s", line);
    }
    fclose(fp_read);

    return 0;
}
