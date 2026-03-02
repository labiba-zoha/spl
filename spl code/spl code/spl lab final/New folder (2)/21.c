#include <stdio.h>

int sum(int arr[], int size, int index) {
    if (index == size) {
        return 0;
    }


   return arr[index]+sum(arr, size, index + 1);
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
    int res=sum(a, n, 0); // Start from index 0
    printf("%d",res);

    return 0;
}


