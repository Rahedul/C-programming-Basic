#include<stdio.h>
#include<math.h>
int main()
{
    int number,i,sum=0,x;
    scanf("%d",&number);
    for(i=0;i<100;i++){
        x=(number%10)*pow(2,i);
        number=number/10;
        sum=sum+x;

    }

    printf("%d",sum);
}
