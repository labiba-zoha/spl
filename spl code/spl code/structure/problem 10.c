#include<stdio.h>
struct can{

    char name[20];
    char email[30];
    char password[20];
    int test;
};
void login(struct can k[],int n)
{
    char e[50];
    char p[40];
    printf("enter your emial");
    scanf("%s",e);
    printf("enter your paasword");
    scanf("%s",p);
    int found=1;
    int totalmarks;
    for(int i=0;i<n;i++)
    {
        if(strcmp(k[i].email,e)==0&&strcmp(k[i].password,p)==0)
        {
            found=0;
            printf("%d",k[i].test);
            break;
        }
    }
    if(found==1)
        printf("not found");

}
int main()
{  struct can a[14];
   int n;
   scanf("%d",&n);
   for(int i=0;i<n;i++){

    strcpy(a[i].name,"labiba");
    strcpy(a[i].email,"labibakuro@gmail.com");
    strcpy(a[i].password,"01235");
    a[i].test=80;
   scanf("%s",a[i].name);
   scanf("%s",a[i].email);
   scanf("%s",a[i].password);
   scanf("%d",&a[i].test);
   //printf("%s\n",a[i].name);
   //printf("%s\n",a[i].email);
   //printf("%s\n",a[i].password);
   //printf("%d\n",a[i].test);


}
      login(a,n);
}
