#include<stdio.h>
int main()
{
    //char *str;
    char *b;
    //b=str;
    gets(b);
    int vowel=0;
    int conste=0;
    int len=strlen(b);
    for(int i=0;i<len;i++)
    {
        if(*(b+i)=='A'||*(b+i)=='E'||*(b+i)=='I'||*(b+i)=='O'||*(b+i)=='U'
           ||*(b+i)=='a'||*(b+i)=='e'||*(b+i)=='i'||*(b+i)=='u'||*(b+i)=='o')
        {
          vowel++;
        }
        else
        {
            conste++;
        }
    }
    printf("vowel=%d",vowel);
    printf("constunat=%d",conste);



}


