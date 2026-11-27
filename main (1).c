#include <stdio.h>
#include <string.h>

int main() {
    int choice, i, len, cmp;
    char s1[100], s2[100], copy[100], temp;

    do {
        printf("\n--- STRING OPERATIONS MENU ---\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenate (strcat)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear leftover newline from buffer

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                fgets(s1, sizeof(s1), stdin);
                s1[strcspn(s1, "\n")] = '\0';
                printf("Length of string: %lu\n", (unsigned long)strlen(s1));
                break;

            case 2:
                printf("Enter source string: ");
                fgets(s1, sizeof(s1), stdin);
                s1[strcspn(s1, "\n")] = '\0';
                strcpy(copy, s1);
                printf("Copied string: %s\n", copy);
                break;

            case 3:
                printf("Enter first string: ");
                fgets(s1, sizeof(s1), stdin);
                s1[strcspn(s1, "\n")] = '\0';

                printf("Enter second string: ");
                fgets(s2, sizeof(s2), stdin);
                s2[strcspn(s2, "\n")] = '\0';

                strcat(s1, s2);
                printf("Concatenated string: %s\n", s1);
                break;

            case 4:
                printf("Enter first string: ");
                fgets(s1, sizeof(s1), stdin);
                s1[strcspn(s1, "\n")] = '\0';

                printf("Enter second string: ");
                fgets(s2, sizeof(s2), stdin);
                s2[strcspn(s2, "\n")] = '\0';

                cmp = strcmp(s1, s2);
                if (cmp == 0) {
                    printf("Strings are equal.\n");
                } else if (cmp < 0) {
                    printf("First string comes before second string (strcmp = %d).\n", cmp);
                } else {
                    printf("First string comes after second string (strcmp = %d).\n", cmp);
                }
                break;

            case 5:
                printf("Enter a string: ");
                fgets(s1, sizeof(s1), stdin);
                s1[strcspn(s1, "\n")] = '\0';

                len = (int)strlen(s1);
                for (i = 0; i < len / 2; i++) {
                    temp = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = temp;
                }
                printf("Reversed string: %s\n", s1);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please enter 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}