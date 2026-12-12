/*Part-A:   Write a single C program to perform the following operations on
 a two-dimensional integer matrix:   a) Read a square matrix of order n*ntimes
  N being even and display it in matrix form.
  b) Arrange the elements in ascending order for every column.
  c) Write a user-defined function isAmstrongeven3(int num) that accepts an
   integer and returns 1 if the number has 3 digits and is an even Amstrong number;
    otherwise, it returns 0. Replace all these numbers in the modified matrix
    with 0 using isAmstrongeven3() function. Display the final matrix in main().

    */

    #include<stdio.h>

  void swap(int *p1,int *p2){
 int temp=*p1;
 *p1=*p2;
 *p2=temp;

 }
int isAmstrongeven3(int num){
int y=0;
if (num>=100 && num<1000 && num%2==0) y=1;

int temp=num;
int sum=0;
while (temp>0){
    int rd=temp%10;
    sum+=rd*rd*rd;
    temp=temp/10;
}
int z=0;
if (sum==num) z=1;

if (y==1 && z==1) return 1;
else return 0;
}

 int main(){
 int n;
 printf("Enter the number of elements\n");
 scanf("%d",&n);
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
 printf("\nAfter sorting\n");
 for (int j=0;j<n;j++){
    for (int i=0;i<n-1;i++){
        for (int k=0;k<n-i-1;k++){
            if (a[k][j]>a[k+1][j]){
                swap(&a[k][j],&a[k+1][j]);
            }
        }
    }
 }

 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

 printf("\nAfter Replacing\n");
  for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    int x=isAmstrongeven3(a[i][j]);
    if (x==1){
        a[i][j]=0;
    }

  }
 }

 for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }




 return 0;
 }
