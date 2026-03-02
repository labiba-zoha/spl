#include<stdio.h>
int main()
{
    char str[100];
    gets(str);
    char x;
    scanf("%c",&x);
    int position=0;
    for(int i=0;str[i]!='\0';i++ )
    {
        if(toupper(str[i])==toupper(x))
        {
            position=i;
            break;

        }
    }
     printf("%d ",position);

}

