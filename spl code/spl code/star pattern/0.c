#include <stdio.h>

int main() {
    int n, i;

    // Input n and i from the user
    printf("Enter the value of n (size of the array): ");
    scanf("%d", &n);

    printf("Enter the value of i (row number): ");
    scanf("%d", &i);

    // Check if i is within valid bounds
    if (i >= n) {
        printf("Invalid input: i should be less than n.\n");
        return 1; // Exit the program with an error code
    }

    int A[n][n];

    // Input elements of the 2D array from the user
    printf("Enter the elements of the 2D array A[%d][%d]:\n", n, n);
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            scanf("%d", &A[row][col]);
        }
    }

    // Find the maximum element in the i-th row
    int max = A[i][0];
    for (int col = 1; col < n; col++) {
        if (A[i][col] > max) {
            max = A[i][col];
        }
    }

    // Output the result
    printf("The maximum element in the %d-th row of the array is: %d\n", i, max);

    return 0;
}
