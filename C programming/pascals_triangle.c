/*
       1 
      1 1 
     1 2 1 
    1 3 3 1 
   1 4 6 4 1 
  1 5 10 10 5 1 
 1 6 15 20 15 6 1

 */

 #include<stdio.h>
#include<math.h>
int fact(int n){
    if (n==0){
    return 1;
}
    else 
    return n*fact(n-1);
}

int comb(int n, int r){
int x= fact(n)/(fact(r)*fact(n-r));

    return x;
}

int per(int n, int r){
int x= fact(n)/(fact(r));
    return x;
}

// M1 


// int main() {
//     int n;
//     printf("Enter the power((x+y)^n)\n");

//     scanf("%d",&n);

    
//     // (x+y)^n
// int i,j;
//     for (i=0;i<=n;i++){
//         for (j=0;j<=n-i;j++)
//         printf(" ");
        
//       int x=i;
//       for (j=0;j<=i;j++){
//         printf("%d ",comb(i,j));

//         }

// printf("\n");

//     }

// }


// M2  nC(r+1)=nCr * (n-r)/(r+1) without functions



int main() {
    int n;
printf("Enter n : ");
scanf("%d", &n);
for(int i=0;i<=n;i++) {
     for (int j=0;j<=n-i;j++)
      printf(" ");
    int first = 1;
    for(int j=0;j<=i;j++) {

        printf("%d ", first);
        first = first * (i-j)/(j+1);// ic(j+1)
    }
    printf("\n");
}
return 0;

    return 0;

}

/*

1 
1 1 
1 2 1 
1 3 3 1 
1 4 6 4 1 
1 5 10 10 5 1 
1 6 15 20 15 6 1

*/

// int main() {
//     int n;
//     printf("Enter the power((x+y)^n)\n");

//     scanf("%d",&n);

    
//     // (x+y)^n
// int i,j;
//     for (i=0;i<=n;i++){
     
        
//       int x=i;
//       for (j=0;j<=i;j++){
//         printf("%d ",comb(i,j));

//         }

// printf("\n");

//     }

// }