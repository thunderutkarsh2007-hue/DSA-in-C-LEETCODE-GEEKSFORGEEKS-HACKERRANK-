#include<stdio.h>

int main() {
    int arr1[4]={1,2,3,4};
   // int arr[4];
    int arr2[4];
// printf("Enter first element : ");
// scanf("%d",&arr2[0]);
// printf("Enter second element: ");
// scanf("%d", &arr2[1]);
// printf("Enter third element : ");
// scanf("%d",&arr2[2]);
// printf("Enter fourth element : ");
// scanf("%d", &arr2[3]);


// Study memory allocation in array.

// for (int i=0;i<4;i++){
//     scanf("%d",arr2+i);
// }
// for (int i=0;i<4;i++){
// printf("%d\t",arr2[i]);
// }
// for (int i=0;i<4;i++){
// printf("%d\t",&arr2[i]);
// }
// for (int i=0;i<4;i++){
// printf("%x\t",&arr2[i]);
// }
// for (int i=0;i<4;i++){
// printf("%p\t",&arr2[i]);
// }

// int sub[50], i;
// for (i=0;i<= 48; i++); 
// {
//   sub[i] = i;
//   printf("\n%d", sub[i]);
// }


// int i, a = 2, b = 3; 
// int arr[ 2 + 3 ] ;
// for (i = 0; i < a+b; i++) {
//   scanf("%d", &arr[i]);
//   printf("\n%d", arr[i]) ;
// }

  int size;
  scanf("%d", &size);
  int arr[size];
  for (int i = 1; i <= size; i++) {
    scanf("%d", &arr[i]);
    printf("%d", arr[i]);
  }
    return 0;

}


