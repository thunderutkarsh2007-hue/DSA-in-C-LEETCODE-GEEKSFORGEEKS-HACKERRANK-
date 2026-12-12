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



     for (i=1;i<n;i++){
    int j=i;
                while (a[j]<a[j-1]){
int temp=a[j];
a[j]=a[j-1];
a[j-1]=temp;
j--;
                }   
    

                        }
    printf("\n");

    for (i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;
}






