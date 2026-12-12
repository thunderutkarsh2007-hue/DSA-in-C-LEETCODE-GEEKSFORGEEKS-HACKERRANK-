#include<stdio.h>
int main() {
    int m,i,n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        int j;
        if (i!=n/2+1){
              for (j=1;j<=n/2;j++){
        printf("\t");
              }
        printf("*");
        for (j=1;j<=n/2;j++){
        printf("\t");
     }
    }
     else {
         for (j=1;j<=n;j++){
        printf("*\t");
     }

    }
     printf("\n");
    }
    return 0;
}