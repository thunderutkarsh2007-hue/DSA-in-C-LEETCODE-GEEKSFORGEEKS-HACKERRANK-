#include<stdio.h>


// int main() {
//     int num1,num2;
//     printf("Enter the no. between which prime number is to be printed\n");
//     scanf("%d%d",&num1,&num2);
//    int i,j;
//     if (num1>=2){
//    printf("The prime numbers are : ");
//      i=num1;
// while(i<=num2){
//  int isprime=1;
//  j=2;
//     while (j<=i/2){
// if (i%j==0){
// isprime=0;
//  }
//  j++;
//     }

  
// if(isprime)   
// printf("%d\t",i);

// i++;
//         }


// }
// else
// printf("ERROR");

int main(){

int i,j,num1,num2,isprime;
    printf("Enter the no. between which prime number is to be printed\n");
    scanf("%d%d",&num1,&num2);
for(i=num1;i<=num2;i++){
    isprime=1;
    for(j=2;j<=i/2;j++){
        if(i%j==0){
            isprime=0;
        }
       
    }
 if(isprime)
        printf("%d\t",i);
}

    return 0;

}