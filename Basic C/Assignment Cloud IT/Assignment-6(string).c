#include<stdio.h>
#include<string.h>
void reverse(char str[])
{
   char *ptr = str;
   int l = strlen(str);

    for (int i = 0,j=l-1 ; i<j ; i++,j--)
        {
            char temp;
            temp = ptr[i];
            ptr[i]=ptr[j];
            ptr[j]=temp;
        }
}
 int main()
    {
        char str[100];
        printf("Give the String :");
        gets(str);
        reverse(str);
        printf("%s",str);

    }

