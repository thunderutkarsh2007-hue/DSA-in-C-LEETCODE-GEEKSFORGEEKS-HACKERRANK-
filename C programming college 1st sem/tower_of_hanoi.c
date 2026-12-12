#include<stdio.h>
//https://leetcode.com/discuss/post/5272714/tower-of-hanoi-by-satvikmpatil-owd6/
// https://youtu.be/Bd-1YM8taBc?list=PLxgZQoSe9cg1drBnejUaDD9GEJBGQ5hMt&t=13033
void tower(int n, char s, char h, char d) {
    if (n==0) return;
    tower(n-1,s,d,h);
    printf("%c -> %c\n",s,d);
    tower (n-1,h,s,d);
    return ;
}
int main() {
    int n;
    printf("Enter number of discs: ");
    scanf("%d", &n);
    printf("The minimum moves are :\n");
tower(n,'A','B','C');
    return 0;
}

