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
        if(str1[i]=='a'||str1[i]=='e'||str1[i]=='i'||str1[i]=='o'||str1[i]=='u'||str1[i]=='A'||str1[i]=='I'||str1[i]=='O'||str1[i]=='U'||str1[i]=='E')
        {
            vowel++;
        }
    }
    printf("%d",vowel);

}

