#include<stdio.h>

int main() {
    int m,n,i,j;
    printf("Enter the dimensions  of matrix\n");
    scanf("%d%d",&m,&n);

   // Dimension Check
    if (m!=n){
    printf("Invalid Dimensions\n");
    return 1;
}
int a[m][n];
    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            printf("Enter a%d%d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    // Uniqueness check
    int x=0;
    int b[m*n];

    for(i=0;i<m;i++){
        for (j=0;j<n;j++){
            b[x++]=a[i][j];
        }
    }

    for(i=0;i<x-1;i++){
        for (j=i+1;j<x ;j++){
                if (b[i]==b[j]){
                    printf("ERROR Unique elements not present\n");
                    return 1;
                }
        }
}


int magic[m+n+2];
int y=0;

int pdsum=0;
for(i=0;i<m;i++){
pdsum+=a[i][i];
}
magic[y++]=pdsum;

// printf("%d\n",pdsum);

int sdsum=0;
        for (j=0;j<n;j++){
            sdsum+=a[j][n-j-1];
        }
    

    //   printf("\n\n%d",sdsum);
    magic[y++]=sdsum;


 int rowsum[m];

for (i=0;i<m;i++){
    rowsum[i]=0;
for (j=0;j<n;j++){
    
    rowsum[i]+=a[i][j];
}
magic[y++]=rowsum[i];
}

int columnsum[n];

for (j=0;j<n;j++){
    columnsum[j]=0;
    for (i=0;i<m;i++){

    columnsum[j]+=a[i][j];
}
magic[y++]=columnsum[j];
}
   
int flag=1;

for (int k=0;k<m+n+2;k++){
    if (magic[k]!=magic[0]){
    flag=0;
    break;
    }
}


if (flag)
printf("\n\nMagic square\n");
else 
printf(" \n\nNOT Magic square\n");
return 0;
}