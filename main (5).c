#include <stdio.h>

int main() {
    FILE *src, *dest;
    char sourceFile[100], destFile[100];
    int ch;

    printf("Enter source file name: ");
    scanf("%99s", sourceFile);

    printf("Enter destination file name: ");
    scanf("%99s", destFile);

    src = fopen(sourceFile, "r");
    if (src == NULL) {
        printf("Error: Could not open source file '%s'.\n", sourceFile);
        return 1;
    }

    dest = fopen(destFile, "w");
    if (dest == NULL) {
        printf("Error: Could not open or create destination file '%s'.\n", destFile);
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    printf("File copied successfully from '%s' to '%s'.\n", sourceFile, destFile);

    fclose(src);
    fclose(dest);

    return 0;
}