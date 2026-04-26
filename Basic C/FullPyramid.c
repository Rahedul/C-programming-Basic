#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("Give the level of the pyramid: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<2*(n-i-1);j++)
        {
            printf(" ");
        }
        for(k=0;k<2*i+1;k++)
        {
            printf("* ");
        }

        printf("\n");
    }
}

