#include<stdio.h>
struct soi{
    int id;
    int age;
    float weight;
};
struct soi takeinput(struct soi k)
{
    scanf("%d",&k.id);
    scanf("%d",&k.age);
    scanf("%f",&k.weight);
    return k;
}
int main()
{
    struct soi s;

    s=takeinput(s);
    printf("%d\n",s.id);
    printf("%d\n",s.age);
    printf("%f\n",s.weight);
}
