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
// Bubble Sort
    for (i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
                if (a[j]>a[j+1]){
                 temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
                }
        }   
    }
    printf("\n");

     for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

        printf("\n");

    int  pos,ele;
    printf("Enter the element to be inserted\t");
    scanf("%d",&ele);
    for (i=0;i<n;i++){
            if (a[i]>ele){
                    pos=i+1;
                    break;
            }
            
            
    }
    for (int j=n;j>=pos;j--){
            a[j]=a[j-1];
            
            
    }
    a[pos-1]=ele;
    n++;
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;

}