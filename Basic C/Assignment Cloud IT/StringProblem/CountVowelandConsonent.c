#include<stdio.h>
int count(char *str)
{
    int countvowel=0,countcons=0,i;
    for(i=0;i<strlen(str)-1;i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            countvowel++;
        else if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='o'||str[i]=='U')
            countvowel++;
        else if (str[i]==' ')
            continue;
        else
            countcons++;
    }
    return printf("Total vowels = %d\nTotal consonants = %d",countvowel,countcons);

}

int main()
{
    char str[]="I Love You ";
    count(str);
    return 0;

}
