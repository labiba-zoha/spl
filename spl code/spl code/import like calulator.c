#include <stdio.h>

int isEven(int num) {
    if (num % 2 == 0) {
        return 1; // Even
    } else {
        return 0; // Not even
    }
}

int main() {
    int input, result;

    printf("Enter a series of integers (-1 to stop):\n");

    while (1) {
        printf("Enter an integer: ");
        scanf("%d", &input);

        if (input == -1) {
            break; // Stop the loop when -1 is entered
        }

        result = isEven(input);

        if (result) {
            printf("%d is even.\n", input);
        } else {
            printf("%d is not even.\n", input);
        }
    }

    return 0;
}

