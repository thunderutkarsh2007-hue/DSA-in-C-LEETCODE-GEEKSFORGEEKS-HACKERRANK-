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
    int i, pos,ele;
    printf("Enter the position and element to be inserted\t");
    scanf("%d%d",&pos,&ele);
    for (i=n;i>=pos;i--){
        a[i]=a[i-1]; // a[n]=a[n-1] and a[pos]=a[pos-1]

    }
    a[pos-1]=ele;
    n++;
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;

}