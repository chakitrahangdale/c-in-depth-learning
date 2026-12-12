#include <stdio.h>

#define PI 3.14159

int main()
{
    unsigned int a = 5, b = 3;

    printf("Bitwise AND: %u\n", a & b);
    printf("Bitwise OR: %u\n", a | b);
    printf("Bitwise XOR: %u\n", a ^ b);
    printf("Bitwise NOT: %u\n", ~a);
    printf("Left Shift: %u\n", a << 1);
    printf("Right Shift: %u\n", a >> 1);

    printf("Value of PI: %.5f\n", PI);

    return 0;
}
