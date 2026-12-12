/*https://leetcode.com/problems/rotate-array/description/?st_source=ai_overview*/
// rotate the array by k steps (k>0)
#include<stdio.h>


void reverse(int a[],int m, int n){
    for (int i=m,j=n;i<j;i++,j--){
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}
// M1 easy step by step rotate


void rotate1(int a[],int n,int k){
    if (k==0) return;
   // for (int j=1;j<=k;j++){
    int temp=a[n-1];
    for (int i =n-1 ; i>0 ;i-- ){
        a[i]=a[i-1];
    }
         a[0]=temp;

    rotate1(a,n,k-1);

//}
   
}


/* M2 i)Rotate entire array
ii) reverse a[0] to a[k-1]  and reverse a[k+1] to a[n-1]*/


void rotate2(int a[],int n,int k){
reverse(a,0,n-1);
reverse(a,0,k-1);
reverse(a,k,n-1);
}
int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
printf("Enter the steps you want to rotate\n");
int k;
scanf("%d",&k);
k=k%n; // if k>n
rotate2(a,n,k);

 for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

return 0;
}



