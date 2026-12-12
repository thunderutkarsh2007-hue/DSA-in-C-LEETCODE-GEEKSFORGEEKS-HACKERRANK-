#include<stdio.h>

int main() 
{
    float a = 1.1;// It is not recommended to declare a variable after using it. It is better to declare a variable before using it.
    float b = a + 8.9;
    printf("The value of b is %f\n", b);

    return 0;

}