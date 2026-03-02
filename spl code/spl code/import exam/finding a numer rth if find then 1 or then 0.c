#include<stdio.h>
int search(float arr[], float value, int n, int r);
int main()
{
    float values[30];
    float searchValue;

    int r;

    int i;
    int n;
    scanf("%d",&n);

    for(i=0;i<n;i++){
    scanf("%f",&values[i]);
    }
   printf("enter the number to find");
    scanf("%f",&searchValue);
     r=4;



   int index = search(values, searchValue, n, r);

    // Display the result
    if (index == 1) {
        printf("Value %.2f found at index %d.\n", searchValue, index);
    } else {
        printf("Value %.2f not found.\n", searchValue);
    }

}
int search(float arr[], float value, int n, int r)
{
    int count = 0; // Counter for occurrences
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
             // Return the index of the rth occurrence
            }
             if (count == r) {
                return 1;


        }

    }

}
