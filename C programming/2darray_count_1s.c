// count row which has max 1's in it 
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

int cr1,max1=0;
int row;
   for(i=0;i<m;i++){
    cr1=0;
        for (j=0;j<n;j++){
       if (a[i][j]==1){
        cr1++;

       }
    }
        if (cr1>max1){
            max1=cr1;
         row =i; 
        
         
        }
    }


    printf("The maxm 1's are in the row %d that are %d",row+1 , max1);

return 0;
}