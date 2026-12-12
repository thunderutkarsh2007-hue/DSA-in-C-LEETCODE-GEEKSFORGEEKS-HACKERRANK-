
/*1D Array in which enter integers having minimum 2 digits else show error and again ask for digit.
 Then display normal and reverse array (just display not reverse array). Next input k. Then shift array elements by k places and if it
 exceeds n-1 then shift it to beginning. Then if the number is automorphic
 (Square of number ends with number itself) then replace that number by 0 (Using Function isAutomorphic). Print the array stepwise after each task.
 */


 #include<stdio.h>

 int isAutomorphic(int num){
 int x=num * num;

    if ((x%100)==num){

        return 1;
    }
    else return 0;
 }


 int main(){
 int n;
 printf("Enter the number of elements\n");
 scanf("%d",&n);
 int a[n];

 for (int i=0;i<n;i++){
    scanf("%d",&a[i]);
    if (a[i]<10){
        printf("\nEnter another number atleast 2 digits\n");
        int m;
     scanf("%d",&m);
     a[i]=m;
     }
 }

 for (int i=0;i<n;i++){
    printf("%d ",a[i]);
 }
 printf("\nReverse array\n");
  for (int i=n-1;i>=0;i--){
    printf("%d ",a[i]);
 }

 printf("\nEnter a number to rotate aray");
 int k;
 scanf("%d",&k);
 k=k%n;

 for (int j=1;j<=k;j++){
        int temp=a[n-1];
    for (int i=n-1;i>0;i--){
        a[i]=a[i-1];
    }
    a[0]=temp;
    // printf("\n");


 }

for (int i=0;i<n;i++){
    printf("%d ",a[i]);
}

 for (int i=0;i<n;i++){
    int x= isAutomorphic(a[i]);
  if (x==1){
    a[i]=0;
 }
 }
printf("\n\nThe new substituted  array is\n");

   for (int i=0;i<n;i++){
    printf("%d ",a[i]);
 }
 return 0;
 }
