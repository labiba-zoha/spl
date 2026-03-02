#include <stdio.h>


int main() {
    int a[50];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
       scanf("%d",&a[i]);
    }


    printf("Array elements: ");
     reversearray(a, n, 0); // Start from index 0

    return 0;
}
void reversearray(int arr[], int size, int index) {
    if (index >= size) {
        return;
    }



    reversearray(arr, size, index + 1);
    printf("%d ", arr[index]);

}


