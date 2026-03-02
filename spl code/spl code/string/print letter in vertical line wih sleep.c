#include<stdio.h>
#include<windows.h>
int main()
{
    char str1[100];
    gets(str1);
    for(int i=0;str1[i]!='\0';i++)
    {
        printf("%c\n",str1[i]);
        Sleep(500);
    }


}

