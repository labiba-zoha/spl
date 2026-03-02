#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   //char str2[50];
   //int word=0;

    for(int i=0;str[i]!='\0';i++)
    {

       if(str[i]>='a'&&str[i]<='z')
       {
           str[i]=str[i]-32;
       }
       else if(str[i]>='A'&&str[i]<='Z')
       {
           str[i]=str[i]+32;
       }
    }
      puts(str);



}
