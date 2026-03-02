#include <stdio.h>

int main() {
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);


    for (int i = 1; i <= n; i++) {

        for (int j = i; j<=n-1+i; j++) {
                printf("%d",j%2);



    }
    printf("\n");
}
}
