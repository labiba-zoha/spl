//substring first occurnce;
#include<stdio.h>
int main()
{
    char str1[50];
    gets(str1);
    char t[50];
    gets(t);
    int count=0;
    int pos=-1;
    int j;
    for(int i=0;str1[i]!='\0';i++)
    {
        if(str1[i]==t[0])
        {
            for( j=0;j<strlen(t);j++)
            {
                if(str1[i+j]!=t[j])
                    {
                        break;
                    }
            }

        }
         if(j==strlen(t))
            {
                //count++;
                pos=i;
                break;
            }
    }
    if(pos==-1)
    {
        printf("not found");
    }
    printf("%d",pos);;
}
