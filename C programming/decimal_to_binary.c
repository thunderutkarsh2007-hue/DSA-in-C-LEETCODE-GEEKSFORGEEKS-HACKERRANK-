// binary to decimal
#include<stdio.h>
#include<math.h>
void binary(int num){
   int temp=num;
  
   int rd=0,a[1000],i;
  for ( i=0;temp>0;i++){

      rd=temp%2;
      a[i]=rd;
      temp/=2;

   }
   int j;
   for (j=i-1;j>=0;j--){
    printf("%d",a[j]);
   }
   
   
}

int main() {
   int num;
   printf("Enter the number in decimal ");
scanf("%d",&num);
printf(" The binary value of %d is ",num);
binary(num);

   return 0;

}