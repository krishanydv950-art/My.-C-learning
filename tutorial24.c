#include <stdio.h>
int main()
{
    // Address and value gooogle search (formsat specifire) //
    printf("Lets learn about pointers\n");
    int a = 76;
    int *ptra = &a;
    printf("the address of pointers to a is %p\n", &ptra);
    printf("the address of a is %p\n", &a);
    printf("the address of a is %p\n", ptra);
    printf("the value of a is %d\n", *ptra);
    printf("the value of a is %d\n", a);

    return 0;
}