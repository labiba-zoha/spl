#include<stdio.h>
int main()

{
    int arr[100];
    int n;
    int i;
    int tosearch;
    printf("enter the size of array\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter the number to find\n");
    scanf("%d",&tosearch);
    int f=0;
    for(i=0;i<n;i++)
    {
        if(tosearch==arr[i])
        {
            printf("Element %d found at %d position\n",tosearch,i);
            f=1;
               //i is array index count like array
               //i+1 is count like human


        }

    }
    if(f==0)
    {
         printf(" not found");


    }





}

