#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char rev[50];
   int word=0;
   int len=strlen(str);

    for(int i=0;str[i]!='\0';i++)
    {
       rev[i]=str[len-1-i];

    }
      puts(rev);
      char str2[50];
      gets(str2);
      strrev(str2);
      puts(str2);
}



