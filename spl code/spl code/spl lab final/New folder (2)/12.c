int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    print(a,b);

}
void print(int lower,int upper)
{
    if(upper<lower)
        return;
    if(lower%2==0)
    {
        printf("%d ",lower);
    }
    print(lower+1,upper);
}
