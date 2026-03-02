#include<stdio.h>
struct loyal{
    int id;
    char name[40];
    char birth[20];
    char house[70];
    int cost[3];
};

int main()
{
    int n;
    scanf("%d",&n);
    struct loyal h[100];
    scanf("%d",&h);
    for(i=0;i<n;i++)
    {
        scanf("%d",&h[i].id);
        scanf("%s",h[i].name);
        scanf("%s",h[i].birth);
        scanf("%s",h[i].house);
        for(j=0;j<3;j++)
        {
            scanf("%d",&h[i].cost[j]);
        }
    }
    f

}

