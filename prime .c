#include <stdio.h>

int main() {
    int start, end, i, j, isPrime;

    // Input the range
    printf("Enter the lower limit: ");
    scanf("%d", &start);
    printf("Enter the upper limit: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    // Iterate through each number in the range
    for (i = start; i <= end; i++) {
        // Skip numbers less than 2
        if (i < 2) continue;

        isPrime = 1; // Assume the number is prime

        // Check if the number is prime
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0; // Not a prime number
                break;
            }
        }

        // Print the number if it is prime
        if (isPrime) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
