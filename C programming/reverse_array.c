#include<stdio.h>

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
    printf("\n Reversed array\n");

// for (int i=0;i<n/2;i++){
//         int temp=a[i];
//         a[i]=a[n-i-1];
//         a[n-i-1]=temp;
//     }

for (int i=0,j=n-1;i<j;i++,j--){
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

// Reverse a part of array 
int c,d;
printf("Enter the limits upto which array is reversed\n");
scanf("%d%d",&c,&d);
for (int i=c-1,j=d-1;i<j;i++,j--){
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

    return 0;

}