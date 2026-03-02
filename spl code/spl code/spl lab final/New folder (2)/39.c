#include<stdio.h>
struct h{
    char name[50];
    char email[50];
    char password[50];
    int test;

};
void login( struct h k[],int n)
{
    int found=0;
    char s[50];
    char y[50];
    scanf("%s",s);
    scanf("%s",y);
    for(int i=0;i<n;i++)
    {
        if((strcmp(k[i].email,s)==0)&&(strcmp(k[i].password,y)==0))
        {
            found=1;
            printf("%d",k[i].test);
            break;
        }
    }
    if(found==0)
    {
        printf("wrong");
    }

}
int main()
{
    struct h p[100];

    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%s",p[i].name);
        scanf("%s",p[i].email);
        scanf("%s",p[i].password);
        scanf("%d",&p[i].test);
    }
    login(p,n);


}
