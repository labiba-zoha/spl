int is_power_of_2(int x) {
    if (x <= 0) {
        return 0;
    }

    // Bitwise AND of x and (x - 1) will be zero if x is a power of 2
    return (x & (x - 1)); //== 0;
}
int main()
{
    int n;
    scanf("%d",&n);
    if((is_power_of_2(n))==0)
    {
        printf("%d is power of 2",n);
    }



}

