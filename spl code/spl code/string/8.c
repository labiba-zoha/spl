#include<stdio.h>
#include<string.h>
int main()
{
     char str1[100];
     gets(str1);
     int len=strlen(str1);
     int i,j;
    char temp;
     for(i=0;i<len;i++)
     {
         for(j=0;j<len;j++)
         {
             if(str1[i]<str1[j])
             {
                 temp=str1[i];
                 str1[i]=str1[j];
                 str1[j]=temp;
             }
         }
     }
     printf("%s",str1);

}
