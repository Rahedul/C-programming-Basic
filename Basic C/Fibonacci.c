#include <stdio.h>

int fib(int n) {
    if(n == 0 ||  n == 1)
        return 1;


    return fib(n-1 ) + fib(n - 2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);
    printf("%d ", fib(n));


    return 0;
}
