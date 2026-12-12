/*
Write a C program to replace all odd numbers of an array with the largest number in 
the array using a function Replace().*/

// #include<stdio.h>


//     void replace (int a[],int n){
//         int l1=a[0];
//         for (int i=0;i<n;i++){
//             if(a[i]>l1)
//             l1=a[i];

//         }
//                 for (int i=0;i<n;i++){
//                         if (a[i]%2!=0){
//                             a[i]=l1;
//                         }
//                 }
//                     for (int i=0;i<n;i++){
//                         printf("%d\t",a[i]);
//                     }
//     }
    

//     int main(){

//         int n;
//         printf("Enter the no. of elements\n");
//         scanf("%d",&n);
//         int a[n];
//             for (int i=0;i<n;i++){
//                 scanf("%d",&a[i]);
//             }

//             replace(a,n);

//         return 0;
//     } 

/*
 Write a C program using pass-by-pointer method to compute the compound interest 
using a function Compound().
*/

#include<stdio.h>
#include<math.h>

    void comp(float p,float r,float t, float *x){
    *x=p*pow(1+(r/100.0),t)-p;

    }
    int main(){

        
        float p,t,r, ci;
        printf("Enter the principal and rate and time\n");
        scanf("%f%f%f",&p,&r,&t);
        comp(p,r,t,&ci);
           printf("\t%f",ci);
        

        return 0;
    } 
    

