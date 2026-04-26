#include<stdio.h>
int palindrome(int n)
{
    int ans=0,temp=n;
    while(temp>0)
    {
        ans = (ans*10) + (temp%10);
        temp= temp/10;
    }
    if(ans==n)
        return printf("The number is palindrome");
    else
        return printf("The number is not palindrome");
}
int main()
{
    int number;
    scanf("%d",&number);
    palindrome(number);
}
