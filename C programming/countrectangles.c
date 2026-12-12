// given a 2d matrix and 2 coordinates (l1,r1) and (l2,r2)
// return the sum of all elements in the rectangle from (l1,r1) to (l2,r2)
//https://youtu.be/sEiMDFdbPGo?t=3873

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

printf("Enter the two coordinatesn\n ");
int l1,r1,l2,r2;
scanf("%d%d%d%d",&l1,&r1,&l2,&r2);

int sum =0;

  for(i=l1;i<=l2;i++){
        for (j=r1;j<=r2;j++){
            sum+=a[i][j];
        }
    }

printf("%d is the sum of all elements in rectangle\n",sum);
    return 0;

}