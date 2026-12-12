#include<stdio.h>
#include<stdbool.h>
int main(){
int swap(int *p1,int *p2){
int temp = *p1;
*p1=*p2;
*p2=temp;
}
int i,n;
    printf("Enter the number \t  ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }


   // increasing
   for (int i=0;i<n;i++){
        for (int j=0;j<n-i-1;j++){
            if (a[j]>a[j+1]) swap(&a[j],&a[j+1]);
        }
    }

    printf("\n");
// decreasing


    for (int i=0;i<n;i++){

        for (int j=0;j<n-i-1;j++){
            if (a[j]<a[j+1]){ swap(&a[j],&a[j+1]);

        }

    }

    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }

    //Maximum no of swaps in worst case in Bubble Sort ↓= n*(n-1)/2


    // How to optimize the bubble sort in the case of
//     nearly sorted arrays?
   printf("\n");
  for (int i=0;i<n;i++){
            bool flag = true;
        for (int j=0;j<n-i-1;j++){
            if (a[j]<a[j+1]){ swap(&a[j],&a[j+1]);
        flag = false;
        }

    }
    if (flag==true) break;
    }

    printf("\n");
      for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    return 0;
    }
