// PATTERN PRINTING
/*      *****
        *****
        *****
*/
// #include<stdio.h>

// int main() {
//     int m,n;
//     scanf("%d%d",&m,&n);
//     for (int i=1;i<=m;i++){
//         for (int j=1;j<=n;j++){
//             printf("*");

//         }
//         printf("\n");
//     }
    

//     return 0;

// }

/*
****
****
****
****
   */

// #include<stdio.h>

// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for (int j=1;j<=n;j++){
//             printf("*");

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
1 2 3 4
1 2 3 4 
1 2 3 4
1 2 3 4
*/

// #include<stdio.h>

// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for (int j=1;j<=n;j++){
            
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
* 
**
***
****
*/
// #include<stdio.h>

// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         for (int j=1;j<=i;j++){
            
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }


/*
****
***
**
*
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=1;j<=n-i+1;j++){
            
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }




/*
1
2       1
3       2       1
4       3       2       1
5       4       3       2       1
*/
// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=i;j>=1;j--){
            
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
1
12
123
1234
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j,x=1;
//         for ( j=1;j<=i;j++){
            
//             printf("%d\t",x++);

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
1234
123
12
1
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=1;j<=n-i+1;j++){
            
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
1
13
135
1357
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=1;j<=2*i;j++){
//             // for (j=1;j<=i;j+=2)

//             if(j%2!=0)
//             printf("%d\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }
 
/*
A B C D 
A B C D
A B C D
A B C D
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=65;j<=65+n-1;j++){
        
//             printf("%c\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }


/*
A 
A B 
A B C  
A B C D
*/


// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         for ( j=65;j<=64+i;j++){
        
//             printf("%c\t",j);

//         }
//         printf("\n");
//     }
//     return 0;
// }

/*
1 
A B 
1 2 3  
A B C D
1 2 3 4 5
*/

// #include<stdio.h>
// int main() {
//     int m,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         if (i%2!=0)
//               for (j=1;j<=i;j++){
//         printf("%d\t",j);
//      }
//      else {
//          for (j=65;j<=64+i;j++){
//         printf("%c\t",j);
//      }

//     }
//      printf("\n");
// }
//     return 0;
// }



/*


  *  
  *
*****
  *
  *     


  */

  
// #include<stdio.h>
// int main() {
//     int m,i,n;
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++){
//         int j;
//         if (i!=n/2+1){
//               for (j=1;j<=n/2;j++){
//         printf("\t");
//               }
//         printf("*");
//         for (j=1;j<=n/2;j++){
//         printf("\t");
//      }
//     }
//      else {
//          for (j=1;j<=n;j++){
//         printf("*\t");
//      }

//     }
//      printf("\n");
//     }
//     return 0;
// }


/*

Hollow Rectangle
******
*    *
*    *
****** 

*/
// 


/*

*   *
 * *
  *
 * *
*   *

*/


// #include<stdio.h>
// int main() {
//     int m,i,n;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//        for (j=1;j<=n;j++){
//       if( i==j || i+j==n+1){
       
//           printf("*");
//         }
      
//         else {
//           printf(" ");

//       }
     

//        }
//      printf("\n");
//     }
//     return 0;
// }

/*
1
2 3
4 5 6
7 8 9 10
*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x=1;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//        for (j=1;j<=i;j++){
//       printf("%d\t",x++);
//        }
//      printf("\n");
//     }
//     return 0;
// }


/*
1
3 5       
7 9 11  
13151719  
*/
// #include<stdio.h>
// int main() {
//     int m,i,n,x=1;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//        for (j=1;j<=i;j++){
//         printf("%d\t",x);
//       x=x+2;
//        }
//      printf("\n");
//     }
//     return 0;
// }

/*
1 
0 1 
1 0 1  
0 1 0 1
*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x=1;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       if(i%2==0){
//        for (j=1;j<=i;j++){
//         if (j%2==0)
//         printf("1\t");
//       else 
//       printf("0\t");
//        }
//       }
//       else {
//         for (j=1;j<=i;j++){
//         if (j%2==0)
//         printf("0\t");
//       else 
//       printf("1\t");
//        }
//       }
//      printf("\n");
//     }
//     return 0;
// }


//M2

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       if (i%j==0)
//       x=0;
//       else x=1;
//       for (j=1;j<=i;j++){ // M3 if (i+j%2==0) printf("1") else 0
//         printf("%d",x);
//         if (x==0)
//         x=1;
//         else{
//           x=0;
//         }
//       }
      
//      printf("\n");
//     }
//     return 0;
// }

/*

   *
  **
 ***
****

*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=n-i+1;j<=n;j++)
//       printf("*");
      
//      printf("\n");
//     }
//     return 0;
// }

/*
   ****
  ****
 ****
****
rhombus
*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=1;j<=n;j++)
//       printf("*");
      
//      printf("\n");
//     }
//     return 0;
// }  


/*

   A
  AB 
 ABC
ABCD  
*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=65;j<=64+i;j++)
//       printf("%c",j);
      
//      printf("\n");
//     }
//     return 0;
// }


/*
   *
  ***
 *****
*******   

*/
// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=1;j<=2*i-1;j++)
//       printf("*");
      
//      printf("\n");
//     }
//     return 0;
// }

/*

   1
  123
 12345
1234567  

*/
// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       x=1;
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=1;j<=2*i-1;j++)
//       printf("%d",x++);
      
//      printf("\n");
//     }
//     return 0;
// }


 /*
   A
  ABC
 ABCDE
ABCDEFG  
*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       x=65;
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=1;j<=2*i-1;j++)
//       printf("%c",x++);
      
//      printf("\n");
//     }
//     return 0;
// }



/*

   1
  121
 12321
1234321   

*/

// #include<stdio.h>
// int main() {
//     int m,i,n,x;
//     scanf("%d",&n);
//     for ( i=1;i<=n;i++){
//       x=1;
//       int j;
//       for (j=1;j<=n-i;j++)
//       printf(" ");
//       for (j=1;j<=i;j++)
//       printf("%d",j);
//      for (j=i-1;j>0;j--){
//         printf("%d",j);
//       }
      
//      printf("\n");
//     }
//     return 0;
// }

/*
   A
  ABA
 ABCBA
ABCDCBA   
*/


//  #include<stdio.h>
 
//  int main () {
//  int i , n, j;
// scanf("%d",&n);
// for (i=1;i<=n;i++){
//   for (j=1;j<=n-i;j++)
//     printf(" ");
//     for(j=65;j<=64+i;j++)
//     printf("%c",j);
//     for (j=63+i;j>64;j--)
//     printf("%c",j);
    
//     printf("\n");

//   }

 
//   return 0;
 
//  }


/*
   A
  ABA
 ABCBA
ABCDCBA   
*/
// BEST METHOD


// #include<stdio.h>

// int main() {
//    int n;
//    printf("Enter the number");

//    scanf("%d",&n);
// int nsp=n-1,nst=1;
// int i,j;
// for (i=1;i<=n;i++){
//    for (j=nsp;j>0;j--){
//       printf(" ");
//    }
//    nsp--;
//    for (j=65;j<=64+nst;j++){
//       printf("%c",j);
//    }
//    nst++;
//    // int x=65;
//    for (j=64+i-1;j>=65;j--){
//       printf("%c",j);
//    }
//    printf("\n");
// }

   

//    return 0;

// }





/*
   *
  ***
 *****
*******
 *****
  ***
   *   
*/
// #include<stdio.h>
// int main() {
//     int m,i,n, j;
//     scanf("%d",&n);
    
//     for ( i=1;i<=n/2+1;i++){
//       int x=0;
//       int j;
//       for (j=1;j<=n/2+1-i;j++)
//       printf(" ");
//       for (j=1;j<=2*i-1;j++){
//       printf("*");
//       }
     
//       printf("\n");
      
//     }
//      int k;
//     for (i=1;i<=n/2;i++){
//      for (k=1;k<=i;k++){
//         printf(" ");
//       }
     
//       for (k=n-2*i;k>=1;k--){
//         printf("*");
//       }
//             printf("\n");

//     }
//     // for (j=1;j<=n/2;j++)
//     //   printf(" ");
//     //   for (j=n/2+;j>=1;j--){
//     //   printf("*");
//     //   }
//     return 0 ;
//     }



/*
   *
  ***
 *****
*******
 *****
  ***
   *  
   A
  ABA
 ABCBA
ABCDCBA 
 ABCBA
  ABA
   A  
*/


// Best Method

// #include<stdio.h>

// int main() {
//    int n;
//    printf("Enter the odd number");

//    scanf("%d",&n);
// int nsp=n/2,nst=1;
// int i,j;
// for (i=1;i<=n;i++){
//    if (i<=n/2+1){
//    for (j=nsp;j>0;j--){
//       printf(" ");
//    }
//    nsp--;
//    for (j=65;j<=64+nst;j++){
//       printf("%c",j);
//    }
//    nst++;
//    // int x=65;
//    for (j=64+i-1;j>=65;j--){
//       printf("%c",j);
//    }
//    printf("\n");
// }
// else if(i>n/2+1) {
// for (j=0;j<=nsp+1;j++){
//       printf(" ");
//    }
//    nsp++;
//    for (j=65;j<=64+nst-2;j++){
//       printf("%c",j);
//    }
//    nst--;
//    // int x=65;
//    for (j=64+nst-2;j>=65;j--){
//       printf("%c",j);
//    }
//    printf("\n");
// }

// }


   

//    return 0;

// }


    /*
    
    *******
    *** ***
    **   **
    *     *
    

    
    */


//     #include<stdio.h>

// int main() {
//    int n;
//    printf("Enter the number of lines");

//    scanf("%d",&n);
// int nsp=0,nst=2*n-1;
// int i,j;
// for (i=1;i<=n;i++){
//    if (i==1) {
//        for (j=nst;j>0;j--){
//       printf("*");
//    }
//    nst-=1;
//    printf("\n");
// }
// else {
//   // for (int k=1;k<2*n-1;k++){
   
  
//    for (j=nst/2;j>0;j--){
//       printf("*");
//    }
   
//    for (j=1;j<=nsp+1;j++){
//       printf(" ",j);
//    }
//    nsp+=2;
   
//    for (j=1;j<=nst/2;j++){
//       printf("*",j);
//    }
//    nst-=2;
//    printf("\n");



// //}

// }
// }   

//    return 0;

// }


/*

1 2 3 4 5 6 7
1 2 3   5 6 7 
1 2       6 7
1           7


*/

//     #include<stdio.h>

// int main() {
//    int n;
//    printf("Enter the number of lines");

//    scanf("%d",&n);
//    int x=1;
// int nsp=0,nst=2*n-1;
// int i,j;
// for (i=1;i<=n;i++){
//    if (i==1) {
//       x=1;
//        for (j=nst;j>0;j--){
//       printf("%d ",x++);
//    }
//    nst-=1;
//    printf("\n");
// }
// else {
//   // for (int k=1;k<2*n-1;k++){
   
//   x=1;
//    for (j=nst/2;j>0;j--){
//       printf("%d ",x++);
//    }
   
//    for (j=1;j<=nsp+1;j++){
//       printf("  ",j);
//    }
//    nsp+=2;
//    x=n/2+i+1;
//    for (j=1;j<=nst/2;j++){
//       printf("%d ",x++);
//    }
//    nst-=2;
//    printf("\n");



// //}

// }
// }   

//    return 0;

// }

/*

1 2 3 4 3 2 1 
1 2 3   3 2 1 
1 2       2 1
1           1

*/

// #include<stdio.h>

// int main() {
//    int n;
//    printf("Enter the number of lines");

//    scanf("%d",&n);
//    int x=1;
// int nsp=0,nst=2*n-1;
// int i,j;
// for (i=1;i<=n;i++){
//    if (i==1) {
//       x=1;
//        for (j=1;j<=nst/2+1;j++){
//       printf("%d ",x++);
//    }
//    x=nst/2;
//        for (j=0;j<=nst/2-1;j++){
//       printf("%d ",x--);
//    }
//    nst-=1;
//    printf("\n");
// }
// else {
//   // for (int k=1;k<2*n-1;k++){
   
//   x=1;
//    for (j=nst/2;j>0;j--){
//       printf("%d ",x++);
//    }
   
//    for (j=1;j<=nsp+1;j++){
//       printf("  ",j);
      
//    }
//    nsp+=2;
   
//    for (j=1;j<=nst/2;j++){
//       printf("%d ",--x);
//    }
//    nst-=2;
//    printf("\n");



// //}

// }
// }   

//    return 0;

// }

/*

4 4 4 4 4 4 4
4 3 3 3 3 3 4
4 3 2 2 2 3 4
4 3 2 1 2 3 4
4 3 2 2 2 3 4
4 3 3 3 3 3 4
4 4 4 4 4 4 4

*/




//       #include<stdio.h>
      
//       int main() {
//          int n;
//          printf("Enter number\t");
// scanf("%d", &n);
// int min = 0;
// for(int i=1;i<=2*n-1; i++) {
//     for(int j=1;j<=2*n-1; j++) {
//         int a=i;
//         if(i>n) a = 2*n - i;
//         int b = j;
//         if(b>n) b = 2*n - j;
//         if(a<b) min = a;
//         else min = b;
//         printf("%d",n+1-min);
//     }
//     printf("\n");
// }

      
//          return 0;
      
//       }