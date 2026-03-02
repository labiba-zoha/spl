 #include<stdio.h>
int main()
{
    int a,b,res=1;
    scanf("%d%d",&a,&b);
    res=power(a,b);
    printf("%d",res);

}
int power(int x,int y)
{
    if(y==0)
        return 1;

   return x*power(x,y-1);


}



