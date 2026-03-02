#include<stdio.h>
int main()
{
    char nightmare[100];
    gets(nightmare);
    for(int i=0;nightmare[i]!='\0';i++)
    {
        if(nightmare[i]==' ')
        {
            nightmare[i]='\0';
        }
    }
    puts(nightmare);
}

