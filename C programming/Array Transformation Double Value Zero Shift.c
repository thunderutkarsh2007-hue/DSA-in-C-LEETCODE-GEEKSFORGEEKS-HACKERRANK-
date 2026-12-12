/*Write a C program to convert an array in such a way that it doubles its value.
 This will replace the next element with 0 if the current and next elements are the same.
  This program will rearrange the array so that all 0's are moved to the end.
Expected Output:
The given array is: 0 3 3 3 0 0 7 7 0 9
The new array is: 6 3 14 9 0 0 0 0 0 0
*/
/*
#include<stdio.h>
void swap(int *p1,int *p2){
    int temp=*p1;
    *p1=*p2;
    *p2=temp;
}
int main() {

     int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
printf("\n\n");
    // for(int i=0;i<n-1;i++){
    //     for (int j=0;j<n-i;j++){
    //         if (a[j]>a[j+1]) swap(&a[j],&a[j+1]);
    //     }
    // }


    for (int i=0;i<n-1;i++){
        if (a[i]==a[i+1]){
            a[i]*=2;
            a[i+1]=0;
        }
    }
int x=0;
    for (int i=n-2;i>=0;i--){
        if (a[i]==0){
                x++;
        for (int j=i;j<n-x;j++){
            swap(&a[j],&a[j+1]);
        }

    }

    }


     for (int i=0;i<n;i++){
        printf("%d ",a[i]);
    }

    return 0;

}*/


#include <stdio.h>

void modifyAndRearrange(int a[], int n) {
    // Step 1: Double adjacent identical non-zero elements
    for (int i = 0; i < n - 1; i++) {
        if (a[i] != 0 && a[i] == a[i + 1]) {
            a[i] *= 2;
            a[i + 1] = 0;
            i++; // Skip the next element since it was just replaced by 0
        }
    }

    // Step 2: Push all non-zero elements forward (Two-pointer technique)
    int count = 0; // Position for the next non-zero element
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            a[count++] = a[i];
        }
    }

    // Step 3: Fill the remaining positions with zeros
    while (count < n) {
        a[count++] = 0;
    }
}

int main() {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int a[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("\nThe given array is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    modifyAndRearrange(a, n);

    printf("\nThe new array is:   ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
