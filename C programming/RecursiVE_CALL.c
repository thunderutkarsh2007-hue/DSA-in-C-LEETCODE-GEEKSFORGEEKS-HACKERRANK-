// /*
// print n to 1*/
// /*
// void greeting (int n) {
//     if (n= 0) return;
//     printf("Good Morning\n");
//     greeting (n-1);
//     return;
//     */
// // #include<stdio.h>
// int dec(int n){
//     if (n==1){
//         printf("%d",n);
//         return 0;
//     }
//     else {
//         printf("%d\t",n);
//         return dec(n-1);
//     }

// // }
// // int main() {
// //     int n;
// //     printf("Enter a number\n");
// //     scanf("%d",&n);
// //     dec(n);

// //     return 0;

// // }



// /*
// print n to 1*/

// #include<stdio.h>
// int inc1(int i,int n){
//     if (i==n){
//         printf("%d\t",n);
//     }
// else{
//     printf("%d\t",i);
//     return inc1(n,i+1);
// }
// }
// int increasing (int x, int n){
//         if (x>n) 
//         return 0;
//         printf("%d\n",x);
//         increasing (x+1,n);
//         return 0;
// }


// int main() {
//     int n;
//     printf("Enter a number\n");
//     scanf("%d",&n);
//     // int i=1;  M1
//     // inc(i,n);
// increasing(1,n); // aliter  M2
//     return 0;

// }


// M3 RECURSIVE CALL
// #include<stdio.h>
// void increasing (int n) {
//     if (n==0) return; // base case
//     increasing (n-1); // call
//     // JAB TAK CALL(N-1) KE ANDAR KE SARE CALL KHATM NA 
//     // HO JAYE TAB TAK AAGE KI LINE NHI CHALEGI
//     printf("%d\n",n); // code
//     return;
// }


// int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     increasing (n); 
//     return 0;
// }

/* OUTPUT USING RECURSIVE CALL
1
2
3
4
5
4
3
2
1

*/
// #include<stdio.h>

// void increasing (int n) {
//     if (n==1) return; // base case here n=1
//     increasing (n-1); // call
//     // JAB TAK CALL(N-1) KE ANDAR KE SARE CALL KHATM NA 
//     // HO JAYE TAB TAK AAGE KI LINE NHI CHALEGI
//     printf("%d\n",n); // code
//     return;
// }

// int decreasing(int n){
//     if (n==0)
//         return 0;
//     printf("%d\n",n);
//         return decreasing(n-1);
// }


//     int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
// decreasing (n); 
//     increasing (n); 

//     return 0;
// }

    
/*
sun 1 to n (parameterized)
*/


// #include<stdio.h>
// int sum(int x,int n){
//     if (x==n){
//         return n;
//     }
//     return x+sum(x+1,n);
// }
//     int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
// sum (1,n); 
// printf("%d",sum (1,n));
    

//     return 0;
// }

// #include<stdio.h>
// void sum(int n, int s){
//     if (n==0){
// printf("%d",s);
//      return;
//     }
//     sum(n-1,s+n);
//     return;
// }
// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     sum(n,0);
//     //printf("%d", sum(n,0));
//     return 0;
// }


// func to raise power
#include<stdio.h>
float power(int m, int n){
    if (n==0){
return 1;
    }
    
    return m*power(m,n-1);
}
int main() {
    int m,n;
    printf("Enter 2 numbers: ");
    scanf("%d%d",&m, &n);
    int ans=power(m,n);
    printf("%d raised to power %d is %d",m,n, ans);
    return 0;
}

