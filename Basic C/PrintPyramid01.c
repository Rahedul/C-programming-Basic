#include<stdio.h>
int main()
{
    int i,j,k,level;
    printf("How many level do you want:");
    scanf("%d",&level);
    for(i=0;i<level;i++)
    {
        for(j=0;j<(level-i);j++)
        {
            printf(" ");
        }
        for(k=0;k<2*i+1;k++)
        {
            printf("%d",k%2);
        }
        printf("\n");
    }
}
