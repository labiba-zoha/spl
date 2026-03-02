#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char str2[50];
   int vowel=0;

    for(int i=0;str[i]!='\0';i++)
    {

        if(toupper(str[i])==toupper('a')||toupper(str[i])==toupper('e')||toupper(str[i])==toupper('i')||toupper(str[i])==toupper('o')||toupper(str[i])==toupper('u'))
            vowel++;
    }
      printf("%d",vowel);
}

