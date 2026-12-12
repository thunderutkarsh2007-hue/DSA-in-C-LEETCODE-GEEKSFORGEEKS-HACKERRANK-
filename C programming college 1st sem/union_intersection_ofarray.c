#include<stdio.h>

int main() {
    int n1,n2;
    printf("Enter the number of elements in 1st and 2nd arrays ");
    scanf("%d%d",&n1,&n2);
    int a[n1];
    for (int i=0;i<n1;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
    printf("\n\n");

    int b[n2];
    for (int i=0;i<n2;i++){
        printf("element of b%d\t",i);
        scanf("%d",&b[i]);
    }
    for (int i=0;i<n1;i++){
        printf("%d\t",a[i]);
    }
    printf("\n\n");
     for (int i=0;i<n2;i++){
        printf("%d\t",b[i]);
    }
    int i,j;
    for (i=0;i<n1-1;i++){
        for (j=0;j<n1-1-i;j++){
            if (a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
// dublicate removal
    for (j=0;j<n1;j++){
            if (a[j]==a[j+1]){
                for (int k=j+1;k<n1;k++){
                    a[k]=a[k+1];
                }
                n1--;
            }

        }
for (i=0;i<n2-1;i++){
        for (j=0;j<n2-1-i;j++){
            if (b[j]>b[j+1]){
                int temp=b[j];
                b[j]=b[j+1];
                b[j+1]=temp;
            }
        }
    }

        
        for (j=0;j<n2;j++){
            if (b[j]==b[j+1]){
                for (int k=j+1;k<n2;k++){
                    b[k]=b[k+1];
                }
                n2--;
            }

        }
int ins[n1>n2?n1:n2];
int x=0;
    for (i=0;i<n1;i++){
        for (j=0;j<n2;j++){
            if (a[i]==b[j]){
                ins[x++]=a[i];
            }
        }
    }

    printf("\nIntersection array\n");
    for (i=0;i<x;i++){
        printf("%d\t",ins[i]);
    }

    int uni[n1+n2];
    int y=0;


 for (i=0;i<n1;i++){
    uni[y++]=a[i];
 }

      for (i=0;i<n2;i++){
    uni[y++]=b[i];
 }

//  for (i=0;i<y;i++){
//     for (j=0;j<x;j++){
//     if (uni[i]==ins[j]){
//         for (int k=i;k<y;k++){
//             uni[k]=uni[k+1];
//         }
//         y--;
//     }

//     }
//  }
 
// remove duplicates from uni

for (i=0;i<y-1;i++){
    for (j=0;j<y-1-i;j++){
        if (uni[j]>uni[j+1]){
            int temp=uni[j];
            uni[j]=uni[j+1];
            uni[j+1]=temp;
        }
    }
}

for(i=0;i<y;i++){
if (uni[i]==uni[i+1]){
    for (j=i+1;j<y-1;j++){
        uni[j]=uni[j+1];
    }
    y--;
}
}

 printf("\nUNION array\n");
    for (i=0;i<y+1;i++){
        printf("%d\t",uni[i]);
    }
    return 0;
}

