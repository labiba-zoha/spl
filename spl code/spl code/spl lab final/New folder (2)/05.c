#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
    char x;
    scanf("%c",&x);
    int pos=0;

    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]==x)
        {
           pos=i;
           break;//first
           //printf("%d",pos);//all index;
        }
    }
    printf("%d",pos);//last

}


