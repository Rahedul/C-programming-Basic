#include<stdio.h>
int gcd(int a, int b)
{
    int i,gcd;
    for(i=1;i<a&&i<b;i++)
    {
      if(a%i==0 && b%i==0)
      gcd=i;
    }
    return gcd;
}
int GCD(int a,int b)
{
    int gcd,temp, large,small;
    a > b ? (large = a, small = b) : (large = b, small = a);

    while(1)
        {
            if(large%small==0)
            {
                gcd=small;
                break;

            }
            else
            {
                temp=small;
                small=large%small;
                large = temp;
            }
        }
    return gcd;
}
int main()
{
    int x,y,z;
    printf("Input two numbers:");
    scanf("%d%d",&x,&y);
    printf("The gcd is %d",GCD(x,y));
}
