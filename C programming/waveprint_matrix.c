//https://leetcode.com/problems/spiral-matrix-ii/description/
// Part 1) zigzag rowwise

#include<stdio.h>

int main() {
     int m,n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);


int a[m][n];
    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }

//     for (i=0;i<m;i++){
//       if(i%2==0)  {
//         printf("{");
//         for (j=0;j<n;j++){
        
//             printf("%d ",a[i][j]);
//         }
//         printf("}");
//     }
//     else{
//          printf("{");
//     for (j=n-1;j>=0;j--){
//             printf("%d ",a[i][j]);
//         }
//         printf("}");
//     }

//     }



// part b zigzag column wise



    // for (j=0;j<n;j++){
    //   if(j%2==0)  {
        
    //     for (i=0;i<m;i++){
        
    //         printf("%d ",a[i][j]);
    //     }
        
    // }
    // else{
        
    // for (i=m-1;i>=0;i--){
    //         printf("%d ",a[i][j]);
    //     }
       
    // }

    // }


    // part c)

    for (j=0;j<n;j++){
      if(j%2!=0)  {
        
        for (i=0;i<m;i++){
        
            printf("%d ",a[i][j]);
        }
        
    }
    else{
        
    for (i=m-1;i>=0;i--){
            printf("%d ",a[i][j]);
        }
       
    }

    }
    return 0;

}