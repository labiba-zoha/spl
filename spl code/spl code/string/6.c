#include<stdio.h>
int main()
{
    char str[100];
    gets(str);
    int i=0;
    while(str[i]!='\0')

    {
        if(str[i]>='a'&&str[i]<='z')
         {
             str[i]=str[i]-32;
         }
        //str[i]=toupper(str[i]);
        i++;
    }
    puts(str);
    puts(strupr(str));
}
