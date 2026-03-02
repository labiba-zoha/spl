#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char str2[50];
    gets(str2);
    int len=strlen(str);
    for(int i=0;str[i]!='\0';i++)
    {
        str[len+i]=str2[i];
    }
    puts(str);
}
