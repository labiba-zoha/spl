#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char s[100];
    gets(s);
    int lenth=strlen(s);
    int words=0,vowels=0,constant=0;
    for(int i=0;i<lenth;i++)
    {
        char t=tolower(s[i]);
        if(t==' ')
        {
            words++;
        }
        else
        {
            if(t=='a'||t=='e'||t=='o'||t=='u'||t=='i')
            {
                vowels++;
            }
            else
                constant++;
        }
    }
    printf("words=%d\n vowel=%d\n constant=%d\n",words+1,vowels,constant);
}
