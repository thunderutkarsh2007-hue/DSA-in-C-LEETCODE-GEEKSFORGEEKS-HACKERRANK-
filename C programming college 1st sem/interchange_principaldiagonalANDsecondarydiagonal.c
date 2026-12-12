#include<stdio.h>

int main() {
    int m,n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);

   // Dimension Check
    if (m!=n){
    printf("Invalid Dimensions\n");
    return 1;
}
int a[m][n];
    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }

        for(i=0;i<m;i++){
        int temp=a[i][i];
        a[i][i]=a[i][m-i-1];
        a[i][m-i-1]=temp;
        }

         for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    return 0;

}