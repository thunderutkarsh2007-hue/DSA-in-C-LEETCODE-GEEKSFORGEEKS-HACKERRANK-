/*Cross-Diagonal Sort, Boundary Clockwise Rotation & Circular-Prime /
 Smith ClassificationProblem Statement:Write a single C program to perform
  the following operations on a two-dimensional integer matrix ($N \times N$
, $N$ is even, $N \ge 4$):
a) Read the matrix and display the original grid
.b) Sort the primary diagonal ($i = j$) in ascending order and the secondary diagonal
($j = N - 1 - i$) in descending order.
c) Collect the outer boundary elements that do not lie on either diagonal
in clockwise order starting from cell $(0, 1)$,
 rotate them clockwise by 2 positions in-place,
 and display this intermediate matrix as Expected Output(1).
 d) Write a function isCircularPrimeSmith(int num) that returns 1
 for a Circular Prime, 2 for a Smith Number, and 0 otherwise.
 e) In main():If $(i + j)$ is even and isCircularPrimeSmith
 (matrix[i][j]) == 1, replace the element with 111.If $(i + j)$ is odd
 and isCircularPrimeSmith(matrix[i][j]) == 2, replace the element with
 222.If an element is both even and divisible by 11, replace it with -1.
 Display the final matrix as Expected Output(2) */

 #include<stdio.h>

 void swap(int *p1,int *p2){
 int temp=*p1;
 *p1=*p2;
 *p2=temp;

 }
 int main(){
 int n;
 printf("Enter the number of elements\n");
 scanf("%d",&n);
 if (n<4 || n%2!=0) {
    printf("\tenter n>3\n");
    int temp;
    scanf("%d",&temp);
    n=temp;
 }
 int a[n][n];

 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    scanf("%d",&a[i][j]);
   }
 }

 printf("\nOriginal\n");
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

 for (int i=0;i<n-1;i++){
 for (int j=0;j<n-i-1;j++){
if (a[j][j]>a[j+1][j+1]){
swap(&a[j][j],&a[j+1][j+1]);
        }

      }
    }

    printf("\nPrimary Diagonal\n");
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

 for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){

            if (a[j][n-j-1]<a[j+1][n-j-2])
            swap(&a[j][n-j-1],&a[j+1][n-j-2]);
      }
    }

    printf("\nSecondary\n");
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

int temp[n*n];

int x=0;
int no=0;
 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
     if (i!=j && i+j!=n-1){
        temp[x++]=a[i][j];
        no++;
     }
    }
 }

  int last;
    for (int j=1;j<=2;j++){
            last= temp[no-1];
 for (int i=no-1;i>0;i--){
        temp[i]=temp[i-1];
 }
 temp[0]=last;
 }
 x=0;
  for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
     if (i!=j && i+j!=n-1 && x<=no){
        a[i][j]=temp[x++];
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
