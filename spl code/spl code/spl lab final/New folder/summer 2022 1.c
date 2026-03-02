#include<stdio.h>
struct cgpa{
    char name[60];
    int id;
    float cgp;
};

int main()
{
    struct cgpa s[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",s[i].name);
        scanf("%d",&s[i].id);
        scanf("%f",&s[i].cgp);
    }
    float max=s[0].cgp;
    int index;
    for(int i=0;i<n;i++)
    {
        if(s[i].cgp>max)
        {
            max=s[i].cgp;
            index=i;
        }
    }
    printf("%s\n",s[index].name);
    printf("%d\n",s[index].id);
    printf("%f\n",s[index].cgp);

}
