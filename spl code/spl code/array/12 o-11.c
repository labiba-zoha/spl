#include<stdio.h>
  int main() {
    int n, i;

    int a[30];
     scanf("%d", &n);
    for(i=0; i<n; i++) {
        scanf("%d", &a[i]);
    }
    // Replacing elements divisible by 3 with -1
    for(i=0; i<n; i++) {
        if(a[i]%3 == 0) {
            a[i] = -1;
        }
    }
    // Printing array elements
    for(i=0; i<n; i++) {
        printf("%d ", a[i]);
    }
  return 0;
  }
