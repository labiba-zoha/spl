#include<stdio.h>
int string_lenth(char[100]);
int main()
{
    char s[100];
    gets(s);
    int lenth=string_lenth(s);
    printf("%d",lenth);

}
int string_lenth(char string[100])
{
    int i=0;
    while(string[i]!='\0')
    {
        i++;
    }
    return i;
}
