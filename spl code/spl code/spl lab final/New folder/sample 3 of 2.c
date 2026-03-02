#include<stdio.h>
struct programm{
    char name[60];

    int total_memory;
     int used_memory;

};
int all_caps(char *input)
{ int flag=1;
    for(int i=0;input[i]!='\0';i++)
    {

        if(input[i]>='a'&&input[i]<='z')
        {
            flag=0;
            break;
        }

    }
    if(flag==1)
        return 1;
    else
        return 0;
}
int main()
{
    struct programm p[100];
    int N;
    scanf("%d",&N);
    for(int i=0;i<N;i++)
    {
        scanf("%s",p[i].name);
        scanf("%d",&p[i].total_memory);
        scanf("%d",&p[i].used_memory);
    }
    int count=0;
    for(int i=0;i<N;i++)
    {
        if(p[i].used_memory>=p[i].total_memory&&all_caps(p[i].name))
        {

            printf("%s\n",p[i].name);
            count++;
        }

    }
    printf("%d",count);
}
