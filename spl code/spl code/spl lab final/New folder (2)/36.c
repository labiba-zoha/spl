#include<stdio.h>
struct ct{
    char name[50];
    int id;
    int marks[5];
};
int main()
{
    struct ct st[50];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",st[i].name);
        scanf("%d",&st[i].id);
        for(int j=0;j<3;j++)
        {
            scanf("%d",&st[i].marks[j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        int total=0;
        for(int j=0;j<3;j++)
        {
            total=total+st[i].marks[j];
        }
        //printf("%d\n",total);
    }
    int maxidex=0;
    for(int j=0;j<3;j++)
    {

        int max=st[0].marks[j];
        for(int i=0;i<n;i++)
        {
            if(st[i].marks[j]>max)
            {
                max=st[i].marks[j];
                maxidex=i;
            }

        }
        printf("For CT%d, the highest marks scorer is: %s\n", j + 1, st[maxidex].name);

    }

}

