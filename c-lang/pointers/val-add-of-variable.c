#include <stdio.h>

int main() {
    int n = 2;     
    int *p = &n;     
    printf("Value of n (using variable): %d\n", n);
    printf("Value of n (using pointer) : %d\n", *p);
    printf("Address of n (using &n)    : %p\n", (void *)&n);
    printf("Address of n (using p)     : %p\n", (void *)p);
    return 0;
}
