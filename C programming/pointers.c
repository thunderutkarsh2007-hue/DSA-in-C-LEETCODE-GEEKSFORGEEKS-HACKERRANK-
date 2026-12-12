#include<stdio.h>
int main() {
    int a = 25;
    int* x = &a;
    // x=&a;
    *x=9;
        printf("%d\n",a); // %d se value at adrress stored in x that is of 'a' print hota hai

    printf("%d\n",*x); // %d se value at adrress stored in x that is of 'a' print hota hai
        printf("%p\n",&x); // %p se address of 'x'  print hota hai
    printf("%p\n",x); // %p se address of 'a' print hota hai

    return 0;
}