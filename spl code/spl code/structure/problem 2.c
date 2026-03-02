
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

    for(int i=0;i<n;i++)
    {
        bowler[i].avg=(bowler[i].run)/(bowler[i].wicket);
    }
    float maxavg=bowler[0].avg;

     int maxindex=0;

    for(int i=1;i<n;i++)
    {
        if(bowler[i].avg>maxavg)
        {
            maxavg=bowler[i].avg;
            maxindex=i;
        }
    }

         printf("%d\n",bowler[maxindex].wicket);
         printf("%d\n",bowler[maxindex].match);
         printf("%d\n",bowler[maxindex].run);
         printf("%s\n",bowler[maxindex].name);
         printf("%s\n",bowler[maxindex].country);


}
