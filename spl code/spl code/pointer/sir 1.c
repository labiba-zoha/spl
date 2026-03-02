#include<stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5};
    int* ptr = &arr[4];
    for(int i=4;i>=0;i--){
        printf("%d\n", *(ptr-i));
    }
    return 0;
}

