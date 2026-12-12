#include<stdio.h>


int min(int a, int b){
    if (a<b) return a;
    else return b;
}
int gcd1(int a, int b){
    int hcf;
    for(int i=1;i<=min(a,b);i++) {
        if (a%i==0 && b%i==0){
            hcf = i;
        }
    }

    return hcf;
}

int gcd2(int a, int b){
    int hcf;
    for(int i = min(a,b);i>=1;i--) {
        if (a%i==0 && b%i==0){
            hcf = i;
            break;
        }
    }
    
    return hcf;
}
int gcd3(int a, int b){
    if (b==0)
    return a;
    else 
return gcd2(b,a%b);
}

int main() {
    

    int m,n;
    
    printf("Enter 2 number \n");
    scanf("%d%d",&m,&n);
    int hcf=gcd2(m,n);
    printf("The HCF is %d\n",hcf);
     printf("The LCM is %d",(m*n)/hcf);
   
    return 0;

}