#include <stdio.h>

int main() {
    int n, i, j, sum = 0;

    // Read the dimension of the matrix
    printf("Enter the value of n (odd number): ");
    scanf("%d", &n);

    // Check if n is odd
    if (n % 2 == 0) {
        printf("Error: n must be an odd number.\n");
        return 0;
    }

    // Create the matrix
    int matrix[n][n];

    // Read the matrix elements
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the sum based on the position pattern
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if ((i <= j && i <= n - j - 1) || (i >= j && i >= n - j - 1)) {
                //sum += matrix[i][j];
                printf("%d",matrix[i][j]);
            }
        }
    }

    // Print the sum
    printf("Sum based on the position pattern: %d\n", sum);

    return 0;
}

