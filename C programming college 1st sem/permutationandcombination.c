#include<stdio.h>

int fact(int n){
    if (n==0){
        return 1;
    }
    else 
    return n*fact(n-1);
}

int comb(int n, int r){
int x= fact(n)/(fact(r)*fact(n-r));
    return x;
}

int per(int n, int r){
int x= fact(n)/(fact(r));
    return x;
}


int main() {
    int n,r;
    printf("Enter the values of n&r\n");
    scanf("%d%d",&n,&r);
printf("%d\t%d",per(n,r),comb(n,r));
    return 0;

}