#include<stdio.h>
int swap(int *a,int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    return a,b;
}
int main()
{
    int a,b;
    printf("Enter the two numbers : ");
    scanf("%d %d",&a,&b);
    swap(&a,&b);
    printf("%d %d",a,b);

}
