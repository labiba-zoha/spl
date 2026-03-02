#include<stdio.h>
#include<string.h>
int main()
{
    char str_a[33]={"labiba binte zoha,0112310014"};
    char str_b[33];
    int count=0;
    gets(str_a);
    int len=strlen(str_a);

        for(int i=0;i<len;i++){

        if(str_a[i]>='0'&&str_a[i]<='9')
        {

            str_b[i]=str_a[i];
            count++;

        }
    }
    if(count==0)
        printf("0");
    else
        puts(str_b);


}

