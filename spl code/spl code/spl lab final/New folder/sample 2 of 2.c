
#include<stdio.h>
struct pokeamon{
    char name[60];
    int stage;
    int hp;
};
int itendswith(char *input,char letter)
{
    int len=strlen(input);
    int found=0;

       if(input[len-1]==letter)
       {
           return 1;
       }


    else
    {
        return 0;
    }

}
int main()
{
    struct pokeamon s[100];
    int N;

    scanf("%d",&N);
    for(int i=0;i<N;i++)
    {
        scanf("%s",s[i].name);
        scanf("%d",&s[i].stage);
        scanf("%d",&s[i].hp);
    }

    int prize=0;

    for(int i=0;i<N;i++)
    {
        prize=prize+50;//each time we need to add 50 and hp so prize=prize+50,sum rule.and if have x with because we have to check the condition each time
        prize=prize+s[i].hp;
        if(s[i].stage==1)
        {
            prize=prize+30;
        }
        else if(s[i].stage==2)
        {
            prize=prize+70;
        }
        else
        {
            prize=prize+0;
        }
        if(itendswith(s[i].name,'X')==1)
        {
            prize=prize+200;
        }


    }
    printf("%d",prize);
}









