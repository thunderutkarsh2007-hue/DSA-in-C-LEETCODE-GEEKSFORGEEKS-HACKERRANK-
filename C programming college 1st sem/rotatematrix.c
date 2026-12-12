#include<stdio.h>
// rotate a matrix by 90 degree clockwise without using addition matrix

// matrix -> transpose -> exchange columns
int main() {
     int n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d",&n);


int a[n][n];
    for(i=0;i<n;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }
// transpose
     for(i=0;i<n;i++){
        for (j=0;j<=i;j++){ // aadhe part mein swap honge
            int temp =a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
    }

// :: clockwiose hai isliye exchange columns
// kindof mirror image of matrix.
    // for (i=0;i<n;i++){
    //     for (j=0;j<=n/2;j++){ // all rows but adhe colums mein hi
    //         int temp =a[i][j];
    //         a[i][j]=a[i][n-1-j];
    //         a[i][n-1-j]=temp;
    
    
    //     }
    // }

    // anticlockwise 90 deg
// exchange rows 

      for (j=0;j<n;j++){
        for (i=0;i<=n/2;i++){ // all columns but half of rows
       
            int temp =a[i][j];
            a[i][j]=a[n-1-i][j];
            a[n-1-i][j]=temp;
    
    
        }
    }

    for(i=0;i<n;i++){
        for (j=0;j<n;j++){
            
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }




    return 0;

}