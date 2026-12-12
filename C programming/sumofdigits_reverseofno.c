// print no. of digits and sum of digits
// #include<stdio.h>

// int main() {
//     int num,i=0,sum=0,rd;
//     scanf("%d",&num);
//     while (num>0){
//         i++;
//         rd=num%10;
//         sum+=rd;
//     num/=10;    }
// printf("%d\t%d",i,sum);
//     return 0;

// }
/*
Program to print sum of even digits and odd digits
#include<stdio.h>

int main() {
    int i=0,sumeven=0,rd,sumodd=0;
    long num;
    scanf("%d",&num);
    while (num>0){
        rd=num%10;
        if (rd%2==0)
        sumeven+=rd;
        else
        sumodd+=rd;
    num/=10;    }
printf("%d\t%d\t%d",i,sumeven,sumodd);
    return 0;

}
    */
   //WAP to print the sum of given number 
//  and its reverse
// Note to ever use number again at the end for sum or multiply
// always use temp
 

/* #include<stdio.h>

int main() {
    int num,i=0,rev=0,rd,temp;
    scanf("%d",&num);
    temp=num;
    while(temp>0){
        i++;
        rd=temp%10;
        rev=10*rev+rd;
    temp/=10; 
   }
printf("%d\t%d",i,(rev+num));
    return 0;

} */

