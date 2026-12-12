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
int rowsum[m];
for (i=0;i<m;i++){
    rowsum[i]=0;
for (j=0;j<n;j++){
rowsum[i]+=a[i][j];
}

}
 int row ;
int max=rowsum[0];
for (i=0;i<m;i++){
    if( rowsum[i]>max)
    max = rowsum[i];
   row=i;
}

printf("the row with maxm rowsum is %d that is %d",row+1,rowsum[row]);

    return 0;

}