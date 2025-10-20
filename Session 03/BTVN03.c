#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Ensure the input is a non-negative integer
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        for (i = 1; i <= n; ++i) {
            factorial *= i; // Calculate factorial
        }
        printf("Factorial of %d = %llu\n", n, factorial);
    }

    return 0;
}