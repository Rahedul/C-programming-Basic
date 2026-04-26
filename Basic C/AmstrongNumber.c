#include<stdio.h>
#include<math.h>
int PowerCal(int x,int y)
{
    int result=1;
    if (y==0)
        return 1;
    else
        while(y>0)
            {
               result=result*x;
               y--;
            }
    return result;

}
int digitcal(int n)
{
    int total=0;
    while(n)
        {
            total ++;
            n=n/10;

        }
    return total;
}
int calculate(int z)
{
    int sum=0,temp=z;
    int n = digitcal(z);
    while (temp>0)
    {
        int r = temp%10;
        sum += PowerCal(r,n);
        temp = temp/10;
    }

    if (sum==z)
       return printf("%d is a Armstrong Number",z);
    else
       return printf("%d is not a Armstrong Number",z);
}
int main()

{
    int Number;
    scanf("%d",&Number);
    calculate(Number);
}
