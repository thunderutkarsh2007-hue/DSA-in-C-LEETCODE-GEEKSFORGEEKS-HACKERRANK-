/*Given an array of integers with 1 to n elements
and the size of the array if n+1. One element is
occurring more than once i.e duplicate number is
present. Find the duplicate element.*/

#include<stdio.h>

int main() {
    int i,n;
   
   // wrong int a[10]={'1','2','3','4','5','6','2','7','8','9'};
   //https://share.gemini.google/cchNhrVL0DsG
   int a[10] = {1, 2, 3, 4, 5, 6, 2, 7, 8, 9};
    n=10;
    int N=9;
    // 1 to 9 numbers aren there N=9 2 is duplicate
    // M1 efficient in  terms of space but not time


    for (int i=0;i<n-1;i++){
        for (int j=i+1;j<n;j++) {
        if (a[i]==a[j]){
                printf("Duplicate element is %d\n",a[i]);
                break;
        }
    }
}

// M2 time efficient but not space efficient

int b[n];
 for (int i=0;i<n;i++){
    b[i]=0;
    }

    for (int i=0;i<n;i++){
        int ele = a[i];
        if (b[ele]==1){
            printf("%d is duplicate\n",a[i]);
            break;
        } 
        else b[ele]=1;
    }

// <M3> summation efficient in time and space both

int SUM=N*(N+1)/2;
int sum=0;

for(int i=0;i<n;i++){
    sum+=a[i];
}

int k=sum-SUM;

printf("\nDuplicate is %d",k);

    return 0;

}