// #include<stdio.h>

// int main() {
//     int i,n,j=0;  // counter method
//     scanf("%d",&n);
// for (i=-1;j<=n;i+=2){
//     printf("%d\t",i);
//     j++;
// }
//     return 0;

// }
/*Display this AP - 4,7,18,29 upto ‘n’ 
terms   a=-4 d=11*/


// #include<stdio.h>

// int main() {
//     int i,n,j=0;
//     scanf("%d",&n);
// // for (i=-4;j<=n;i+=11){
// //     printf("%d\t",i);
// //     j++;
// // }
// // j=11n-15; wrong as * is missing
// for(i=-4;i<=(11*n)-15;i+=11){
//     printf("%d\n",i);
// }
//     return 0;

// }

// AP 100.97,94.......//
#include<stdio.h>

int main() {
    int i,n,j=0;
    scanf("%d",&n);
// for (i=-4;j<=n;i+=11){
//     printf("%d\t",i);
//     j++;
// }
// j=11n-15; wrong as * is missing
for(i=100;i>=100-3*n;i-=3){
    printf("%d\t",i);
}

// To calculate number of terms positive
for (i=100;i>=0;i-=3){
    j++;
}
  printf("%d",j);

  // You can also use this to print only positive terms of AP
    return 0;

    // 
    /*int main() {
    int n; // itni baar loop chalega
    printf("Enter a number : ");
    scanf("%d", &n);
    // 4 7 10 13 16 19 .... upto n number of terms
    // we are going to use extra variables
    int a = 4;
    for(int i=1;i<=n;i++) {
        printf("%d ",a);
        a = a + 3;
    }
    return 0;*/
/* To print GP
#include<stdio.h>

int main() {
    int i,n,j=1;
    scanf("%d",&n);
    for (i=1;j<=n;i*=2,j++){
        printf("%d\t",i);
      //  j++;

    }

    return 0;

}*/

}