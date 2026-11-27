#include <stdio.h>

int main() {
    int r, c, i, j, k;
    int a[10][10], b[10][10], sum[10][10], sub[10][10], prod[10][10], trans[10][10];

    printf("Enter number of rows and columns (max 10): ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            sub[i][j] = a[i][j] - b[i][j];
            trans[j][i] = a[i][j];
        }
    }

    if (r == c) {
        for (i = 0; i < r; i++) {
            for (j = 0; j < c; j++) {
                prod[i][j] = 0;
                for (k = 0; k < c; k++) {
                    prod[i][j] += a[i][k] * b[k][j];
                }
            }
        }
    }

    printf("\nAddition (A + B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    printf("\nSubtraction (A - B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d\t", sub[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Matrix A:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d\t", trans[i][j]);
        }
        printf("\n");
    }

    if (r == c) {
        printf("\nMultiplication (A * B):\n");
        for (i = 0; i < r; i++) {
            for (j = 0; j < c; j++) {
                printf("%d\t", prod[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nMultiplication skipped: use equal rows and columns for A * B.\n");
    }

    return 0;
}