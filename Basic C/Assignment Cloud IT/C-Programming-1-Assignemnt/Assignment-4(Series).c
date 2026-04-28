#include<stdio.h>
int series(int n)
{
    int sum = 0 ;
    int j = 3 ;
    for ( int i = 1 ; i <= n ; i++ )
    {
        sum = sum + i*j;
        j=j+2;
    }
    return sum;
}
int main()
{
    int n;
    printf("Enter the length of the Series : ");
    scanf("%d",&n);
    printf("The answer of the Series : %d ",series(n));
    return 0;
}
