#include<stdio.h>
int main()
{
    char str[50];
    gets(str);
   char str2[50];
   int word=0;

    for(int i=0;str[i]!='\0';i++)
    {

        for(int j=0;j<str[j]!='\0';j++)
        {
            if(str[i]<str[j])
            {
                int temp=str[i];
                str[i]=str[j];
                str[j]=temp;
            }
        }
    }
      puts(str);
}



