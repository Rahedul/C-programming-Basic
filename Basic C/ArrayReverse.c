#include<stdio.h>
int arrrev(int * arr,int n)
{
    int i,j,temp;
    for(i=0,j=n-1;i<j;i++,j--)
    {
      temp=arr[i];
      arr[i]=arr[j];
      arr[j]=temp;
    }



}
int main()
{
    int arr[]={1,2,3,4,5,6};
    int i,j,n = 6;
    arrrev(arr,n);
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

}
