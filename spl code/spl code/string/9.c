#include<stdio.h>
int main()
{
    char str1[100];
    gets(str1);
     int x;
     scanf("%c",&x);
     int i=0;
     int position=0;
     while(str1[i]!='\0')
     {
         if(toupper(str1[i])==toupper(x))
         {
             position++;
         }
         i++;
     }
     printf("%d",position);
}
