#include<stdio.h>
int main()
{
    char str[100];
    gets(str);
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]!='A'&&str[i]!='E'&&str[i]!='I'&&str[i]!='O'&&str[i]!='U'){

            if((str[i]>='A'&&str<='Z')||(str[i]>='a'||str[i]<='z'))
            {
                if(str[i]=='Z')
                {
                    str[i]=str[i]-'Z'+'A';
                }
                else if(str[i]=='z')
                {
                   str[i]= str[i]-'z'+'a';
                }
                else
                {
                   str[i]=str[i]+1;
                }
            }
        }
    }
    puts(str);
}
