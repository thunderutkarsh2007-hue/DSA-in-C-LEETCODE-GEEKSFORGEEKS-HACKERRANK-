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

int rowsum[m];

for (i=0;i<m;i++){
    rowsum[i]=0;
for (j=0;j<n;j++){
    
    rowsum[i]+=a[i][j];
}
}

int columnsum[n];

for (j=0;j<n;j++){
    columnsum[j]=0;
    for (i=0;i<m;i++){

    columnsum[j]+=a[i][j];
}
}


for (i=0;i<m;i++){
    for (j=0;j<n;j++){
        printf("%d\t",a[i][j]);
    }
    printf(">>>>%d",rowsum[i]);
    printf("\n");
}

printf("\n");
    for (j=0;j<n;j++){
        printf("%d\t",columnsum[j]);
    }
      
    return 0;

}