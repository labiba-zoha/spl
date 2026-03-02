#include<stdio.h>
#include<string.h>
int main()
{
    char s[80];
    char t[80];//first occurence
    int i,j;
    int p=-1;

    printf("enter a sentence");
    gets(s);
    printf("enteer the word to seacrh");
    gets(t);
    for(i=0;i<strlen(s);i++)
    {
        if(s[i]==t[0])
        {
            for(j=1;j<strlen(t);j++)
            {
                if(s[i+j]!=t[j])

                    break;

            }
        }
        if(j==strlen(t))
        {
            p=0;

           break;
        }




}
if(p==-1)
    printf("not found");
    else
    printf("found");
}

