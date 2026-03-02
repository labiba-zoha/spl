#include <stdio.h>

int main()
{
   int a[100], delindex=0, i, n, value=0;


   scanf("%d", &n);



   for (i = 0; i < n; i++)
      scanf("%d", &a[i]);

   printf("Enter the index where you wish to detet an element\n");
   scanf("%d", &delindex);


   for (i =delindex ; i < n; i++)
   {


      a[i] = a[i+1];
   }

   n--;

   printf("Resultant array is\n");

   for (i = 0; i < n; i++)
      printf("%d\n", a[i]);

   return 0;
}

