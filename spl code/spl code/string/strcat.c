#include<stdio.h>
int main()
{
    char str1[50];
    char str2[50];
    gets(str1);
    gets(str2);
    int k;
    int len=strlen(str1);
    //printf("%d",i);
    for(int i=0;str2[i]!='\0';i++)
    {
        str1[len+i]=str2[i];
    }
   // str1[i+k]='\0';
    puts(str1);
    //strcat(str1,str2);
    //puts(str1);
}
