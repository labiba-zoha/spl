#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char str2[50];
   int word=0;

    for(int i=0;str[i]!='\0';i++)
    {

        if(str[i]==' ')
        {
            word++;
        }
    }
      printf("%d",word+1);
}


