#include <stdio.h>

int main() {
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Upper half of the pattern
    for (int i = 1; i <= n; i++) {
        // Print numbers from 1 to i
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        // Print spaces
        for (int k = 1; k <= 2*n-1-2*i; k++) {
            printf("_");
        }

        for(int j=i;j>=1;j--)
        {    if(j!=n)
            printf("%d",j);
        }
        printf("\n");
    }


    return 0;
}


