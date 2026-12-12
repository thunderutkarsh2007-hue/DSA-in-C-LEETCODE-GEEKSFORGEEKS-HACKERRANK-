#include<stdio.h>

int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    int i, pos,ele;


    printf("\nEnter the position of element to be deleted\n\t");
    scanf("%d",&pos);

    for (i=pos-1;i<n-1;i++){
        a[i]=a[i+1]; // a[pos-1]=a[pos] and a[n-2]=a[n-1]

    }
   
    n--;
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;

}