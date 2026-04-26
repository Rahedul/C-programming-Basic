#include<stdio.h>
int LCM(int a, int b)
{
    int i,lcm;
    for(i=a*b;i>=a&&i>=b;i--)
    {
      if(i%a==0 && i%b==0)
      lcm=i;
    }
    return lcm;
}
int main()
{
    int x,y,z;
    printf("Input two numbers:");
    scanf("%d%d",&x,&y);
    printf("The LCM is %d",LCM(x,y));
}

