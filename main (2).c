#include <stdio.h>

// Factorial without recursion (iterative)
unsigned long long factorialIterative(int n) {
    unsigned long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

// Factorial with recursion
unsigned long long factorialRecursive(int n) {
    if (n == 0 || n == 1) {
        return 1; // base case: 0! = 1 and 1! = 1
    }
    return (unsigned long long)n * factorialRecursive(n - 1);
}

int main() {
    int num;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else if (num > 20) {
        printf("Warning: values above 20 overflow unsigned long long (64-bit).\n");
    } else {
        printf("Factorial (without recursion) of %d = %llu\n", num, factorialIterative(num));
        printf("Factorial (with recursion) of %d    = %llu\n", num, factorialRecursive(num));
    }

    return 0;
}
