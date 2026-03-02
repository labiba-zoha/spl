#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char str[100];
    gets(str);
    int lenth=strlen(str);
    int words=0,vowels=0,constant=0;
    for(int i=0;i<lenth;i++)
    {
        //char t=tolower(s[i]);
        if(str[i]==' ')
        {
            words++;
        }
        else if(str[i]=='a'||str[i]=='e'||str[i]=='o'||str[i]=='u'||str[i]=='i'||str[i]=='A'||str[i]=='E'||str[i]=='O'||str[i]=='U'||str[i]=='I')
        {

                vowels++;



    }
    else
    {
       constant++;
    }

}
printf("words=%d\n vowel=%d\n constant=%d\n",words+1,vowels,constant);
}

