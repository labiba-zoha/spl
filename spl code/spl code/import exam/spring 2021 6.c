#include<stdio.h>
int main()
{
    char str[100];
    char s[50];
    gets(str);

    gets(s);
    for(int i=0;str[i]!='\0';i++)
    {
        if(i==0)
        {
            str[i]=toupper(str[i]);
        }
        if(str[i]==' ')
        {
            str[i+1]=toupper(str[i+1]);
        }
    }
    strcat(str,s);
    puts(str);


   // puts(str);
}
