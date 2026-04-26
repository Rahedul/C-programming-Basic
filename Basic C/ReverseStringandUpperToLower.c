#include <stdio.h>
void casechange(char str[]) {
    char *p = str;
    int l = strlen(str);

    for (int i = 0 ;i<l ; i++)
        {
            if(p[i]>'A'&&p[i]<'Z')
                p[i]=p[i]+32;
            else if(p[i]>'a'&&p[i]<'z')
                p[i]=p[i]-32;
            else
                p[i]=p[i];

        }

    printf("The string: %s", str);
    return 0;
}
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
        char str[] = "I Love You Sristi ";

        reverse(str);
        casechange(str);

    }


