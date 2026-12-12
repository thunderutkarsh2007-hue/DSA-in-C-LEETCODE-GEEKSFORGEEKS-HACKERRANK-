#include<stdio.h>
// M1 boaring as too many calls in 
// x^100
float power1(int m, int n){
    if (n==0){
return 1;
    }
    
    return m*power1(m,n-1);
}

// M2 Logarithmic approach
float power2(int m, int n){
    if (n==0){
return 1;
  if (n==1){
return m;
    }
   else if (n%2==0 && n!=0)
    return power2(m,n/2)*power2(m,n/2);
else  if (n%2!=0)
//  return power2(m,n/2+1)*power2(m,n/2-1);
return m*power2(m,n/2)*power2(m,n/2);
}

}
int main() {
    int m,n;
    printf("Enter 2 numbers: ");
    scanf("%d%d",&m, &n);
    int ans=power2(m,n);
    printf("%d raised to power %d is %d",m,n, ans);
    return 0;
}
