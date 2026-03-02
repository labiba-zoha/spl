#include<stdio.h>
struct Match{
    int wicket;
    int match;
    int run;
    char name[20];
    char country[50];
    float avg;

};
int main()
{
    struct Match bowler[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
         scanf("%d",&bowler[i].wicket);
         scanf("%d",&bowler[i].match);
         scanf("%d",&bowler[i].run);
         scanf("%s",bowler[i].name);
         scanf("%s",bowler[i].country);

    }
    bowler[0].avg=0.0;
    for(int i=0;i<n;i++)
    {
        bowler[i].avg=bowler[i].run/bowler[i].wicket;
    }
    float max=bowler[0].avg;
    int index;
    for(int i=0;i<n;i++)
    {
        if(bowler[i].avg>max)
        {
            max=bowler[i].avg;
            index=i;
        }
    }
    printf("%s",bowler[index].name);
}

