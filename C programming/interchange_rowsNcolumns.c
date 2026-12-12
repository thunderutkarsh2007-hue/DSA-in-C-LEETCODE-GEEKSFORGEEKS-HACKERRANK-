#include<stdio.h>

int main() {
    int m,n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);


int a[m][n];
    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    int r1,r2;
printf("Enter the rows to interchange\n");
scanf("%d%d",&r1,&r2)  ;
// interchange rows
        for(i=0;i<n;i++){
        int temp=a[r1-1][i];
        a[r1-1][i]=a[r2-1][i];
        a[r2-1][i]=temp;
        }


         for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    // interchange columns
    printf("Enter the columns to interchange\n");
    int c1,c2;
    scanf("%d%d",&c1,&c2);
        for(i=0;i<m;i++){
        int temp=a[i][c1-1];
        a[i][c1-1]=a[i][c2-1];
        a[i][c2-1]=temp;
        }

        for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    return 0;

}