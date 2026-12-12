/*Input m×n array
Interchange adjacent rows, if odd rows then leave the last row
Create a function to check if number is divisible by the sum of its digit,
if it is then replace it by -1, or if a number is single digit postive
    number then replace it by -1 */

    #include<stdio.h>

 void swap(int *p1,int *p2){
 int temp=*p1;
 *p1=*p2;
 *p2=temp;

 }

 void divisible(int *p1){
 int x=*p1;
 if (x<10){
    *p1=-1;
return ;
 }
 else if(x>=10){
    int sum=0;
    int temp=x;
    while(temp>0){
        sum=sum+(temp%10);
        temp=temp/10;
    }
    if (x%sum==0) {
        *p1=-1;
    }

 }
return;
 }

 int main(){
 int m,n;
 printf("Enter the dimensions\n");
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

 if (m%2==0){
    for (int i=0;i<m;i+=2){
        for (int j=0;j<n;j++){
            swap(&a[i][j],&a[i+1][j]);
        }
    }
 }
 else {
    for (int i=0;i<m-1;i+=2){
        for (int j=0;j<n;j++){
            swap(&a[i][j],&a[i+1][j]);
        }
    }
 }

 printf("\nAfter Interchange\n");

 for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }

  for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
        divisible(&a[i][j]);

    }
  }

  printf("\nafter substitution\n");
  for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
    printf("%d ",a[i][j]);
  }
  printf("\n");
 }
 return 0;
 }
