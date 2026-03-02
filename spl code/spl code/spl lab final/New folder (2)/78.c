#include<stdio.h>
struct nigt{
    char name[50];
    char id[50];
    char sa[50];
    char sta;
};
int main()
{
    struct nigt s[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",s[i].name);
        scanf("%s",s[i].id);
        scanf("%s",s[i].sa);
        if(s[i].sa>1600){
            s[i].sta='A';
        }
        else
            s[i].sta='B';

    }
    char g[50];
    scanf("%s",g);
    int found=0;
    for(int i=0;i<n;i++)
    {
        if(strcmp(s[i].name,g)==0)
        {
            found=1;
            printf("%s",s[i].name);
              printf("%c",s[i].sta);
              break;
        }
    }
}

