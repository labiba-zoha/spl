#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char str2;
   scanf("%c",&str2);
   int pos=0;

    for(int i=0;str[i]!='\0';i++)
    {
       if(toupper(str[i])==toupper(str2))
          {
              pos++;
          }
    }
    printf("%d",pos);
}




