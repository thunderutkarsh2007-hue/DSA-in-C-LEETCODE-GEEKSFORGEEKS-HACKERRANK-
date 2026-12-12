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
        printf("%d ",a[i]);
    }
    int i;
printf("\n\n");
for (i=0;i<n;i++){
    for (int j=i+1;j<n;j++){
        if (a[j]==a[i]){
        for (int k=j;k<n;k++){
        a[k]=a[k+1];
        } // a[pos-1]=a[pos] and a[n-2]=a[n-1]
    n--;}
    
    }
}
    for ( i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;

}