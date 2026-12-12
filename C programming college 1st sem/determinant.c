#include<stdio.h>

int det(int n,int a[][n]){
if (n==1) 
return a[0][0];
if (n==2)
return a[0][0]*a[1][1]-a[0][1]*a[1][0];
int sum=0;
if (n>=3){
    for (int i=0;i<n;i++){
        sum+=a[0][i]*det(n-1-i,a[n-1-i][n-1-i]);
    }
return sum;
}


    
}
int main() {
    int n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d",&n);


int a[n][n];
    for(i=0;i<n;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }
printf("%d",det(n,a[n][n]));
    return 0;

}