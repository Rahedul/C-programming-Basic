#include <stdio.h>
int powercal(int n,int p)
{
    int result = 1;
    if(p==0)
        return 1;
    else
        for(int i = 0 ; i < p ; i++)
        result = result*n;
    return result;


}

int main() {
    printf("%d ",powercal(5,3));
}
