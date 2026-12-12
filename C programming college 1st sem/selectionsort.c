#include<stdio.h>

int main() {
    int i,n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
int temp;
// Selection Sort
    // for (i=0;i<n-1;i++){
    //     int pos=i;
    //     int small= a[pos];
    //     for (int j=i+1;j<n;j++){
    //             if (small>a[j]){
                 
    //             small=a[j];
    //              pos=j;
    //               }
    //             }   
    
    // a[pos]=a[i];
    //               a[i]=small;
    //                     }


     for (i=0;i<n-1;i++){
        int pos=i;
        int min= a[pos];
        for (int j=i+1;j<n;j++){
                if (min>a[j]){
                 
                min=a[j];
                 pos=j;
                  }
                }   
    
int temp=a[pos];
a[pos]=a[i];
a[i]=temp;
                        }
    printf("\n");

    for (i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;
}