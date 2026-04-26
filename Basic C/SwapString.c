#include<stdio.h>
#include<string.h>
int rev(char *str)
{
   int a,b;
   char c;
   b=strlen(str)-1;
   for(a=0;a<b;a++,b--)
    {
        c=str[a];
        str[a]=str[b];
        str[b]=c;

    }

   return printf("%s",str);

}
int main()
    {
    char strn[]="I Love You";
    char *str =strn ;
    rev(str);
    }
