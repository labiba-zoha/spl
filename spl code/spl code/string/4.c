
#include<stdio.h>
int main()
{
    char str1[100];

    int word=0;
    gets(str1);
    int i=0;
    while(str1[i]!='\0')
    {
        if(str1[i]==' ')
        {
            word++;
        }
        i++;
    }
    printf("%d",word+1);
}
