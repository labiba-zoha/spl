#include <stdio.h>

int main()
{
   int a[100], pos=0, i, n, value=0;


   scanf("%d", &n);



   for (i = 0; i < n; i++)
      scanf("%d", &a[i]);

   printf("Enter the position where you wish to insert an element\n");
   scanf("%d", &pos);

   printf("Enter the value to insert\n");
   scanf("%d", &value);

   for (i = n-1 ; i >= pos-1; i--)
   {


      a[i+1] = a[i];
   }

   a[pos-1] = value;


   printf("Resultant array is\n");

   for (i = 0; i <= n; i++)
      printf("%d\n", a[i]);

   return 0;
}

