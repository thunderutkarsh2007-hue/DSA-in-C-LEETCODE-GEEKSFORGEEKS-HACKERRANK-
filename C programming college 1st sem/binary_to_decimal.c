// binary to decimal
#include<stdio.h>
#include<math.h>
int dec(long num){
   int temp=num;
   int n=0;
   while (num>0){
      n++;
      num/=10;
   }
   int rd,sum=0;
  for (int i=1;temp>0;i++){
      rd=temp%10;
      sum+=rd*(pow(2,i-1));
      temp/=10;

   }
   return (sum);
}

int main() {
   long num;
   printf("Enter the number in binary");
scanf("%d",&num);
int a=dec(num);
printf("%d is the decimal value of %d",a,num);
   return 0;

}