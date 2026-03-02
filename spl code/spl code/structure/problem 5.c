#include<stdio.h>
struct solider{
    char id[50];
    int age;
    float weight;
};
struct solider takeinput(struct solider k)
{
    scanf("%s",k.id);
    scanf("%d",&k.age);
    scanf("%f",&k.weight);
    return k;
}
int main()
{
    struct solider soilder1;
    soilder1=takeinput(soilder1);
    printf("%s\n",soilder1.id);
    printf("%d\n",soilder1.age);
    printf("%f\n",soilder1.weight);

}

