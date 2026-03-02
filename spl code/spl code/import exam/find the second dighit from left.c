#include <stdio.h>

// Function to find the second digit from the left side of a number
int digitPosition(int number) {
    int secondDigit;

    // Extract the second digit from the number
    // Divide the number by 10 twice to get the second digit
    number = number / 10;
    secondDigit = number % 10;

    return secondDigit;
}

int main() {
    int num, result;

    // Read an integer number from the user
    printf("Enter an integer number: ");
    scanf("%d", &num);

    // Call the user-defined function to find the second digit
    result = digitPosition(num);

    // Print the second digit
    printf("The second digit from the left side is: %d\n", result);

    return 0;
}
