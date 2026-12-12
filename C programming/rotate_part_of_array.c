/*https://leetcode.com/problems/rotate-array/description/?st_source=ai_overview*/
// Rotate a part of array
#include<stdio.h>
void rotate1(int a[],int n,int k,int c,int d){
    if (k==0) return;
   // for (int j=1;j<=k;j++){
    int temp=a[d];
    for (int i =d ; i>c ;i-- ){
        a[i]=a[i-1];
    }
         a[c]=temp;

    rotate1(a,n,k-1,c,d);
//}
   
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
k=k%n;
int c,d;
printf("Enter the index values you want to rotate\n");
scanf("%d%d",&c,&d);
rotate1(a,n,k,c,d);

 for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }


}



