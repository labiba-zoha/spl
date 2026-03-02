#include<stdio.h>
int main()
{
    FILE *fptr;
   fptr= fopen("numbers.txt","w");
    if(fptr==NULL)
    {
       printf("error file cannot open");
    }
      //int num;
       // printf("enter numbers");
        for(int i=1;i<=10;i++)
        {
            fprintf(fptr,"%d\n",i);

        }
        fclose(fptr);

}

