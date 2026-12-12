// add without using extra matrix
#include<stdio.h>

int main() {
     int m,n,i,j;
    printf("Enter the dimensions  of matrix 1\n");
    scanf("%d%d",&m,&n);
 int a,b;
    printf("Enter the dimensions  of matrix 2\n");
    scanf("%d%d",&a,&b);
int c[m][n],d[a][b];


for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&c[i][j]);
        }
    }

    for(i=0;i<a;i++){
        for (j=0;j<b;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&d[i][j]);
        }
    }

      for(i=0;i<a;i++){
        for (j=0;j<b;j++){
            d[i][j]+=c[i][j];
        }
    }

    printf("The sum is\n");
     for(i=0;i<a;i++){
        for (j=0;j<b;j++){
            printf("%d ",d[i][j]);
        }
        printf("\n");
    }

    return 0;

}