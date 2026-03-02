
#include<stdio.h>
int main()
{   int i;
    char str[100];
    gets(str);
    while(str[i]!='\0'&&str[i]!=' ')
    {
        i++;
    }
    int j=0;
    while(str[i]!='\0')
    {
        str[j]=str[i];
        i++;
        j++;
    }
    str[j]='\0';
    puts(str);

}
