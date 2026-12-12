#include<stdio.h>
void read(int a[],int n){
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
}
int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
 read(a,n);
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    printf("\n\n");
    for (int i=0;i<n;i++){
if (i%2==0){
a[i]+=10;
} else {
    a[i]*=2;
}
}
 for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
return 0;
}