//https://leetcode.com/problems/spiral-matrix-ii/description/

#include<stdio.h>


int main() {
    int m,n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);


int a[m][n];
   
    
int count=0;
  
int temp[m][n];
int x=1;

   int minr=0,minc=0,maxr=m-1,maxc=n-1;
   while (count<m*n){
    for (i=minc;i<=maxc && count<m*n;i++) {
      a[minr][i]=x++;
count++;}
  minr++;   // 1st row khatam (loop mein nahi likha kyonki aise jitni baar loop chalta woh kam hota)
 
    for (i=minr;i<=maxr && count<m*n;i++){  a[i][maxc]=x++;
    count++;
       }
      maxc--;// last column
    for (i=maxc;i>=minc && count<m*n;i--) { a[maxr][i]=x++;
        count++;
        } 
        maxr--;// last row finish
    for (i=maxr;i>=minr && count<m*n;i--) { a[i][minc]=x++;
    
    count++;}
   minc++;
   }
   
   for (int j=0;j<m;j++) {
    for (i=0;i<n;i++){
   printf("%d ",a[j][i]);
   }
   printf("\n");
}
   return 0;

}
