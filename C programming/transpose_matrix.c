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

    // part a) only print transpose
    // dont just interchage a[i][j] to a[j][i] as garbage value will come


    // /****/for (j=0;j<n;j++){
    // for(i=0;i<m;i++){
        
    //         printf("%d ",a[i][j]);
    //     }
    //     printf("\n");
    // }



    // part b) store trnspose into another matrix

    int transpose[n][m];

    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            transpose[j][i]=a[i][j];
        }
    }

    //   /****/for (i=0;i<n;i++){ // n*m hai transpose
    // for(j=0;j<m;j++){
        
    //         printf("%d ",transpose[i][j]);
    //     }
    //     printf("\n");
    // }


    // part c) program to change a given n*n matrix to its transpose..


  for(i=0;i<n;i++){
        for (j=i;j<n;j++){ /******* ismein aadhe matrix par hi lagega na nahi toh wahi matrix
            aa jayega */
            int temp =a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
    }

    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
          
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }


    return 0;

}