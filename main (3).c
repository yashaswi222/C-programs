#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
    float total;
    float percentage;
    char grade;
};

int main() {
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students (max 50): ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);
        getchar(); // clear newline before reading string

        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        for (j = 0; s[i].name[j] != '\0'; j++) {
            if (s[i].name[j] == '\n') {
                s[i].name[j] = '\0';
                break;
            }
        }

        s[i].total = 0.0;
        for (j = 0; j < 3; j++) {
            printf("Enter marks for Subject %d (out of 100): ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].percentage = s[i].total / 3.0;

        if (s[i].percentage >= 75.0) {
            s[i].grade = 'A';
        } else if (s[i].percentage >= 60.0) {
            s[i].grade = 'B';
        } else if (s[i].percentage >= 40.0) {
            s[i].grade = 'C';
        } else {
            s[i].grade = 'F';
        }
    }

    printf("\n==================== STUDENT RESULT SHEET ====================\n");
    printf("Roll No\tName\t\t\tTotal\tPercentage\tResult\n");
    printf("--------------------------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%-20s\t%.1f\t%.2f%%\t\t%s (Grade %c)\n",
               s[i].rollNo,
               s[i].name,
               s[i].total,
               s[i].percentage,
               (s[i].grade == 'F') ? "Fail" : "Pass",
               s[i].grade);
    }

    return 0;
}
