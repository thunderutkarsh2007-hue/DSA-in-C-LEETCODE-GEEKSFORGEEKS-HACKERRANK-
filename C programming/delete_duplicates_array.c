// #include<stdio.h>

// int main() {
//     int n;
//     printf("Enter the number ");
//     scanf("%d",&n);
//     int a[n];
//     for (int i=0;i<n;i++){
//         printf("element of a%d\t",i);
//         scanf("%d",&a[i]);
//     }
//     for (int i=0;i<n;i++){
//         printf("%d\t",a[i]);
//     }
//     int i,ele,x=0;
// int pos[100];

//     printf("\nEnter the element to be deleted\n\t");
//     scanf("%d",&ele);
// for (i=0;i<n;i++){
//         if (a[i]==ele){
//             pos[x++]=i;
//         } // a[pos-1]=a[pos] and a[n-2]=a[n-1]

//     }
//     for (int j=0;j<x;j++){
//     for (i=pos[j];i<n-1;i++){
//         a[i]=a[i+1]; // a[pos-1]=a[pos] and a[n-2]=a[n-1]

//     }
//     for (i=0;i<x;i++){
//         pos[i]-=1;
//     }
// n--;
// }
//     for (int i=0;i<n;i++){
//         printf("%d\t",a[i]);
//     }
//     return 0;

// }

// M2

#include<stdio.h>
// void delete(int a[],int n,int pos){

// }
int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    int i,ele,x=0;


    printf("\nEnter the element to be deleted\n\t");
    scanf("%d",&ele);
for (i=0;i<n;i++){
    for (int j=i+1;j<n;j++){
        if (a[j]==ele){
        for (int k=j;k<n;k++){
        a[k]=a[k+1];
        } // a[pos-1]=a[pos] and a[n-2]=a[n-1]
    n--;}
    
    }
}
    for ( i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;

}