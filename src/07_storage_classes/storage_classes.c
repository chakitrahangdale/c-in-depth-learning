#include <stdio.h>

int globalVar = 100;

void demonstrate()
{
    auto int a = 10;
    static int b = 0;
    register int c = 20;

    b++;

    printf("Auto variable: %d\n", a);
    printf("Static variable: %d\n", b);
    printf("Register variable: %d\n", c);
    printf("Global variable: %d\n", globalVar);
}

int main()
{
    demonstrate();
    demonstrate();

    return 0;
}
