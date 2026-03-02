#include <stdio.h>

void printArrayRecursively(int arr[], int size, int index) {
    if (index >= size) {
        return;
    }

    printf("%d ", arr[index]);
    printArrayRecursively(arr, size, index + 1);
}

int main() {
    int a[50];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
       scanf("%d",&a[i]);
    }


    printf("Array elements: ");
    printArrayRecursively(a, n, 0); // Start from index 0

    return 0;
}

