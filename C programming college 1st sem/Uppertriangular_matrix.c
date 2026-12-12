#include<stdio.h>
#include<math.h>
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
    
    int above_diagonal_sum=0;
    int below_diagonal_sum=0;
    int trace=0;
    int sum=0;

    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            sum+=a[i][j]*a[i][j];
        if (i>j)
          below_diagonal_sum+=a[i][j];
          else if (i<j)
          above_diagonal_sum+=a[i][j];
          else 
          trace+=a[i][i];

        }
    }
   
float norm = sqrt(sum);

printf("%d\t%d\t%d\t%d\t%f",above_diagonal_sum,below_diagonal_sum,trace,sum,norm);
    return 0;
}