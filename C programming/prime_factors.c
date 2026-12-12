#include<stdio.h>
int prime(int n){
    int flag=1;
    int i,j;
    for (j=2;j<=n/2;j++){
        if (n%j==0){
            flag=0;
            break;
        }
    }
    return flag;
}

void seq(long n){

long i,j;
int ans;
for (i=2;i<=n;i++){
    if ( n%i==0){
        ans = prime(i);
        if (ans){
            printf("%d\t",i);
        }
    }
    
}
}
void until(int m,int n){
for (int i=m;i<=n;i++){
    int ans = prime(i);
  if (ans){
            printf("%d\t",i);
        }   
}

}


int main() {
    long m,n;
    printf("Enter a number to print its prime factor\n");
    scanf("%d",&n);
seq(n);
printf("\n\nEnter the limits upto which prime numbers are to be printed.\n");
scanf("%d%d",&m,&n);
until(m,n);
    return 0;

}