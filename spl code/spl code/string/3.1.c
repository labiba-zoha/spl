#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    int i;
    gets(str1);
    int vowel=0;
    int len=strlen(str1);
    for(i=0;i<len;i++)
    {
        if(toupper(str1[i])==toupper('a')||toupper(str1[i])==toupper('e')||toupper(str1[i])==toupper('i')||toupper(str1[i])==toupper('o')||toupper(str1[i])==toupper('u'))
        {
            vowel++;
        }
    }
    printf("%d",vowel);

}

