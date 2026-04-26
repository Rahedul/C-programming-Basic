#include<stdio.h>
int main()
{
    int a=2,b=3,c=6;
    int large;
    if ( a>b && b>c)
        large = a ;
    else if (b>a && a>c)
        large = b;
    else
        large =c ;


    printf("The larges is %d",large);
}
