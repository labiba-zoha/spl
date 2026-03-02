// fig07_03.c
// Cube a variable using pass-by-reference with a pointer argument.

#include <stdio.h>

void cubeByReference(int *nPtr); // function prototype

int main(void) {
   int number = 5;
   int *pt;
   pt=&number;

   printf("The original value of number is %d", number);
   cubeByReference(pt);//(&pt);
   printf("\nThe new value of number is %d\n", number);
}


void cubeByReference(int *nPtr) {
   *nPtr = (*nPtr) * (*nPtr) * (*nPtr);
    printf("\nThe new value of number is %d\n", *nPtr);


}




