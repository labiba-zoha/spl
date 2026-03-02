#include <stdio.h>

int main()
{
   int a[100], index=0, i, n, value=0;


   scanf("%d", &n);



   for (i = 0; i < n; i++)
      scanf("%d", &a[i]);

   printf("Enter the location where you wish to insert an element\n");
   scanf("%d", &index);

   printf("Enter the value to insert\n");
   scanf("%d", &value);

   for (i = n ; i > index; i--)
   {


      a[i] = a[i-1];
   }

   a[index] = value;
   n++;

   printf("Resultant array is\n");

   for (i = 0; i <n; i++)
      printf("%d\n", a[i]);

   return 0;
}

