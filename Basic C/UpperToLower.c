#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "HeLLO WORLD";
    char *p = str;
    int l = strlen(str);

    for (int i = 0 ;i<l ; i++)
        {
            if(p[i]>'A'&&p[i]<'Z')
                p[i]=p[i]+32;
            else
                p[i]=p[i];


        }

    printf("Lowercase string: %s", str);
    return 0;
}
