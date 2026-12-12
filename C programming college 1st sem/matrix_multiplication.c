#include<stdio.h>

int main() {
         int m, n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);


int a[m][n];
    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    int p,q;
     printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&p,&q);
int b[p][q];
  for(i=0;i<p;i++){
        for (j=0;j<q;j++){
            printf("Enter b%d%d element",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    int c[m][q];

    

if (n!=p) return 1;

for (i=0;i<m;i++){
    for (j=0;j<q;j++){
        c[i][j]=0;
        for (int k=0;k<n;k++){
            c[i][j]+=a[i][k]*b[k][j];
        }
    }
}

for(i=0;i<m;i++){
        for (j=0;j<q;j++){
            
            printf("%d ",c[i][j]);
        }
    printf("\n");
}

    return 0;
}