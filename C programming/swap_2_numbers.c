/*
m1  using temp

M2
int a= ;
int b= ;
a= a + b ;
b=a-b;
a=a-b;

*/
// #include<stdio.h>
// int main() {
//     int a;
//     printf("Enter a : ");
//     scanf("%d",&a);
//     int b;
//     printf("Enter b: ");
//     scanf("%d",&b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("The value of a is %d\n",a);
//     printf("The value of b is %d", b);
//     return 0;
// }

#include<stdio.h>
void swap(int* a, int* b){
    int temp = *a; 
    *a = *b;
    *b = temp;
    return;
}
int main() {
    int a = 2;
    int b = 9;
    int* x = &a;
    int* y = &b;
    swap(x,y);
    // swap (&a,&b);
    printf("The value of a is %d\n",a);
    printf("The value of b is %d\n",b);

    // double pointer
    // single pointer mein bhi pointer kja address 
    // print kar sakte ahi but warning a ajyegi
int *z=x;
    printf("The value is %p\n",z);
    // 3 pointer
int *e=&z;
    printf("The value is %p\n",e);

    int** c=&x; 
    // c mein address of pointer x
    printf("The value is %d\n",*x);
        printf("The value is %d\n",**c);


return 0;
}