#include <stdio.h>

int main()
{
    // int x = 2;
    // int y = 3;
    // printf("The value of 3*x - 8*y is %d\n", 3 * x - 8 * y);
    // printf("The value of 8*y / 3*x is %d \n", 8 * y / 3 * x);
    // 8*3 /3*x = 24/6 will give wrong answer
    // 24/3*2
    // 8*2
// Operator precedence is important in C. The operator with higher precedence will be executed first.
// If two operators have the same precedence, then the operator with left to right associativity will be executed first.       

// Q3. Write a program to determine whether a number is
//divisible by 97 or not
int num;
printf("Enter the number\n");
scanf("%d", &num);
printf("Divisibility test returns: %d\n", num%97);
return 0;

    return 0;
}