#include<stdio.h>
int reverse(char *arr)
{
    int len = strlen(arr);
    int j = len-1;
    for(int i=0;i<j;i++)
    {
        char temp ;
        temp = arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        j--;
    }

}
int main()
{
    char str[]="I lol I";
    int l = strlen(str);
    char arr[l];
    strcpy(arr,str);
    reverse(arr);
    if(strcmp(arr,str)==0)
        printf("The String is Palindrome");
    else
        printf("The String is Not Palindrome");
    return 0;

}
