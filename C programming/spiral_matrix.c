//https://leetcode.com/problems/spiral-matrix/description/

#include<stdio.h>
int spiral (int c,int b,int m,int n,int a[m][n]){
    if (c>=m || b>=n) 
return 0;
    int i,j; 
   
      i=c;
j=b;
       
        for (j=b;j<n;j++){
        
            printf("%d ",a[i][j]);
        }
    for (i=c+1;i<m;i++) printf("%d ",a[i][n-1]);
     
    i=m-1;
    for (j=n-2;j>=b;j--) printf("%d ",a[i][j]);
    
    for (i=m-2;i>c;i--){
    printf("%d ",a[i][b]);
        
    }

return spiral(c+1,b+1,m-1,n-1,a);
}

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
int count=0;
   // spiral(0,0,m,n,a);

   int minr=0,minc=0,maxr=m-1,maxc=n-1;
   while (count<m*n){
    for (i=minc;i<=maxc && count<m*n;i++) {
         printf("%d ",a[minr][i]);
count++;}
  minr++;   // 1st row khatam
 
    for (i=minr;i<=maxr && count<m*n;i++){ printf("%d ",a[i][maxc]);
    count++;
       }
      maxc--;// last column
    for (i=maxc;i>=minc && count<m*n;i--) {printf("%d ",a[maxr][i]);
        count++;
        } 
        maxr--;// last row finish
    for (i=maxr;i>=minr && count<m*n;i--) {printf("%d ",a[i][minc]);
    
    count++;}
   minc++;
   }
   
   return 0;

}


/*
M2 Recursion



#include <stdio.h>

// R and C define the true fixed memory stride of the matrix
void spiral(int top, int left, int bottom, int right, int R, int C, int a[R][C]) {
    if (top > bottom || left > right) {
        return;
    }

    // 1. Move Right across the top boundary
    for (int j = left; j <= right; j++) {
        printf("%d ", a[top][j]);
    }

    // 2. Move Down along the right boundary
    for (int i = top + 1; i <= bottom; i++) {
        printf("%d ", a[i][right]);
    }

    // 3. Move Left along the bottom boundary (only if multiple rows exist)
    if (bottom > top) {
        for (int j = right - 1; j >= left; j--) {
            printf("%d ", a[bottom][j]);
        }
    }

    // 4. Move Up along the left boundary (only if multiple columns exist)
    if (right > left) {
        for (int i = bottom - 1; i > top; i--) {
            printf("%d ", a[i][left]);
        }
    }

    // Recurse inward
    spiral(top + 1, left + 1, bottom - 1, right - 1, R, C, a);
}

int main(void) {
    int m, n;
    printf("Enter the dimensions of matrix (rows cols):\n");
    if (scanf("%d%d", &m, &n) != 2 || m <= 0 || n <= 0) {
        return 1;
    }

    int a[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter a%d%d element: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nSpiral order:\n");
    spiral(0, 0, m - 1, n - 1, m, n, a);
    printf("\n");

    return 0;
}



*/