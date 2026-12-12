/*Write and execute programs to do the following:
Part A: Write a single C program to
a. Read a matrix of order M X M and Display the same in matrix form.
 b. Replace all odd numbers in the matrix by 0 and display the matrix in main.
c. Write a function isPerfectSquare which takes an integer as parameter
 and returns 1 or 0 based on whether the given integer is a perfect
 square or not. Replace all the perfect squares in the input matrix by 0
 and display the final matrix in main   */

 #include<stdio.h>
  void swap(int *p1,int *p2){
 int temp=*p1;
 *p1=*p2;
 *p2=temp;

 }

int isperfectsquare(int n){
for (int i=1;i*i<=n;i++){
    if (i*i==n){
        return 1;
        }
    }
    return 0;
}




 int main(){
 int m,n;
 printf("Enter the number of elements\n");
 scanf("%d%d",&m,&n);
 int a[m][n];

 for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
    scanf("%d",&a[i][j]);
   }
 }

 printf("\nOriginal\n");
 for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }
 for (int j=0;j<n-1;j++){
 for (int i=0;i<n-j-1;i++){

if (a[i][j]%2!=0) a[i][j]=0;

      }
    }


  printf("\nSorted\n");
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
     if (isperfectsquare(a[i][j])==1) {
                a[i][j] = 0;
        }
    }
 }

  printf("\nReplaced NEW \n\n");
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }




 return 0;
 }

