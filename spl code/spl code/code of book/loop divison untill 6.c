#include <stdio.h>

int main() {
    int num, i;
    for (num = 1; num <= 6; num++) {
        printf("The divisors of %d are: ", num);
        for (i = 1; i <= num; i++) {
            if (num % i == 0) {
                printf("%d ", i);
            }
        }
        printf("\n");
    }
    return 0;
}
