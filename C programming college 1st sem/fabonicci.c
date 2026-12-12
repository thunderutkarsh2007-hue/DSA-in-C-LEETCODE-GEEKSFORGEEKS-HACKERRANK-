#include<stdio.h>
int fib1(int n){
    if (n ==0)
    return 0;
   else  if (n==1)
    return 1;
else 
return ( fib1(n-1) + fib1(n-2));
}
int fib2(int n){
   int a[n+1];
   a[0]=0;
   a[1]=1;
   if (n==0) 
   return a[0];
   else    if (n==1) 
   return a[1];
   else {
   for (int i=2;i<=n;i++){
    a[i]=a[i-1]+a[i-2];
   }

}
return a[n];
}
int main() {
    int n;
    printf("Enter the no. of terms\n");
    scanf("%d",&n);
    for (int i=0;i<=n;i++){
       int f= fib2(i);
       printf("%d\t",f);
   }

    return 0;

}