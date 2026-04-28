#include<stdio.h>
int reverse(char *str)
{
    int len = strlen(str);
    int j = len-1;
    for(int i=0;i<j;i++)
    {
        char temp ;
        temp = str[i];
        str[i]=str[j];
        str[j]=temp;
        j--;
    }

}
int main()
{
    char str[]="I love You";
    reverse(str);
    printf("%s",str);
    return 0;
}
