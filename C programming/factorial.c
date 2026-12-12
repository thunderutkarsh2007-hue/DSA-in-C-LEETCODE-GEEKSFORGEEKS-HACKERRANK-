//  Print the factorials of first ‘n’ number.
#include<stdio.h>

int main() {
    int i,num=1,n,factorial=1;
    scanf("%d",&n);
    for (i=1;i<=n;i++){
    
    factorial*=i;
    printf("%d!=%d\n",i,factorial);
    }
    return 0;

}