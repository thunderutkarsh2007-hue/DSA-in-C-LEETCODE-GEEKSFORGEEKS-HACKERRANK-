/*Given an integer array and an integer k
where k <= size of array, We need to return the kth
smallest element of the array.*/



// #include<stdio.h>
// void swap(int *p1 , int *p2){
//     int temp=*p1;
//     *p1=*p2;
//     *p2=temp;
// }
// int main() {
//     int n ;
//     printf("Enter no. of elements\n");
//     scanf("%d",&n);

//     int a[n];

//     for (int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
    
//     int k;
//     printf("Enter k   ");
//     scanf("%d",&k);
//  for (int i=1;i<=k;i++){
//    for (int l=0;l<n-1;l++){ 
//     int min=a[l];
//     int pos=l;
//         for (int j=l;j<n;j++){
//          if (a[j]<a[l]){
//         min=a[j];
//         pos=j;
//     }
  
// }
// swap(&a[pos],&a[l]);
//    }
//  }


//         printf("%d\t",a[k-1]);
    


//     return 0;

// }



#include <stdio.h>

void swap(int *p1, int *p2) {
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

int main() {
    int n;
    printf("Enter no. of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    
    int k;
    printf("Enter k: ");
    scanf("%d", &k);

    // Only run k passes of selection sort
    for (int i = 0; i < k; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        swap(&a[i], &a[min_idx]);
    }

    printf("The %d-th smallest element is: %d\n", k, a[k - 1]);

    return 0;
}