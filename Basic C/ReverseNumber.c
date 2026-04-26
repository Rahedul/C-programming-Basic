#include<stdio.h>
int reverse(int n)
{
    int ans=0;
    while(n>0)
    {
        ans = (ans*10) + (n%10);
        n= n/10;
    }
    return ans;
}
int main()
{
    int number;
    scanf("%d",&number);
    printf("Reverse number of %d is %d",number,reverse(number));
}
