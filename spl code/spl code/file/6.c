#include<stdio.h>
int main()
{
    FILE *fp;
   fp= fopen("labiba.txt","r");
   if(fp==NULL)
   {
       printf("error");

   }
   else
   {
       char name[30];
       while(!feof(fp))
       {
           fscanf(fp,"%s",name);
           printf("%s ",name);
       }
       fclose(fp);
   }
}
