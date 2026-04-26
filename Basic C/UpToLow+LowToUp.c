#include <stdio.h>
int main() {
    char str[] = "I love You 1245";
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
