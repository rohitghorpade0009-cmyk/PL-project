#include <stdio.h>

int main(void) {
    FILE *fp;
    int ch;
    int lineCount = 0;
    int hasCharacters = 0;
    char filename[100];

    printf("Enter the filename to count lines: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file '%s'.\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        hasCharacters = 1;
        if (ch == '\n') {
            lineCount++;
            hasCharacters = 0;
        }
    }

    if (hasCharacters) {
        lineCount++;
    }

    fclose(fp);

    printf("Number of lines in the file = %d\n", lineCount);

    return 0;
}
