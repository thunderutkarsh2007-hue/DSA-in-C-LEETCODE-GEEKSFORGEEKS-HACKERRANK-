
/* Part-A:   Write a Single C program to perform the following operations
 on a two-dimensional integer matrix:
 a) Read a square matrix of order N times N, N being even and display it
  in matrix form.
  b) Arrange the secondary diagonal elements in descending order without
  changing the non secondary diagonal elements.
  c) Write a user-defined function isPrimeFibonacci(int num) that accepts
   an integer below 1000 and returns 1 if the number is a Fibonacci
   number, as well as a prime number. Otherwise, it returns 0.
   Replace all these numbers in the modified matrix with 0 using
   isPrimeFibonacci() function. Display the final matrix in main()*/

 #include<stdio.h>
  void swap(int *p1,int *p2){
 int temp=*p1;
 *p1=*p2;
 *p2=temp;

 }

 int isprime(int n){
if (n<=1) return 0;
// if (n>=2 && n<=3) return 1;
 for (int i=2;i*i<=n;i++){
    if (n%i==0) return 0;
 }
 return 1;
 }

 int isPrimeFibonacci(int num){
     if (num<1 || num>1000) return 0;
int x=isprime(num);
int z=0;
int t1=0;
int t2=1;
int ans=0;;
while(ans<num){
        ans=t1+t2;
    t1=t2;
    t2=ans;

}
if (num==ans){
        z=1;
    }
if (x==1 && z==1){
    return 1;
}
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
 for (int j=0;j<n-1;j++){
 for (int i=0;i<n-j-1;i++){


        if (a[i][n-i-1]<a[i+1][n-i-2]){

            swap(&a[i][n-1-i],&a[i+1][n-2-i]);
        }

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
     if (isPrimeFibonacci(a[i][j])) {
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
