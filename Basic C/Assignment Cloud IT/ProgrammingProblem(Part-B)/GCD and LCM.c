#include<stdio.h>
int GCD(int a , int b)
{
    int i;
    while(a!=0)
    {

       int c = b%a;
       if (c==0)
       {
          return a;
       }
       else
       {
            b = a;
            a = c;
       }

    }
}
int LCM(int a,int b)
{
    int i;
    for(i=a>b?b:a;i<=a*b;i++)
    {
        if(i%a==0&&i%b==0)
            return i;
    }

}
int main()
{
    int a , b;
    printf("Enter the Numbers :");
    scanf(" %d %d",&a,&b);
    printf("The GCD is %d\n",GCD(a,b));
    printf("The LCM is %d\n",LCM(a,b));
    return 0;
}
