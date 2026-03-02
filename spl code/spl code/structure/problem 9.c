#include<stdio.h>
struct st{
    char name[20];
    char id[20];
    char salary[20];
    char status;

};
int main()
{
    struct st k[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {   printf("name\n");
        scanf("%s",k[i].name);
         printf("id\n");
        scanf("%s",k[i].id);
         printf("salay\n");
        scanf("%s",k[i].salary);
        if(k[i].salary>16000)
        {
            k[i].status='A';
        }
        else
        {
            k[i].status='B';
        }

    }
    printf("information sucessfully stored\n");
   int found=0;
   char s[20];
   printf("enter the name to seacrch");
   scanf("%s",s);
   for(int i=0;i<n;i++)
   {
       if(strcmp(k[i].name,s)==0)
       {
           found=1;
           printf("%s\n",k[i].name);
           printf("%s\n",k[i].id);
           printf("%s\n",k[i].salary);
           printf("%c\n",k[i].status);
           break;
       }
   }
   if(found==0)
   {
       printf("not found");
   }

}
