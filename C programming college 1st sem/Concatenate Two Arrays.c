/*Write a program in C to concatenate two given arrays of integers.
Sample  Data:
({ 10, 20, 30, 40, 50, 60 }, { 70, 80, 90, 100, 110, 120 }) -> "10 20 30 40 50 60 70 80 90 100 110 120"

*/
#include<stdio.h>
#include<string.h>
int main() {
     int j,n,m;
    printf("Enter the number ");
    scanf("%d",&n);
     printf("Enter the number ");
    scanf("%d",&m);
    char a[n+m];
    char b[m];
    for (int i=0;i<m;i++){
        scanf("%c",&b[i]);
    }
    for (int i=0;i<n;i++){
        scanf("%c",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
   printf("\n\n");
        for (int i=0;i<m;i++){
        printf("%d\t",b[i]);
    }

    strcat(a,b);
    for ( int i=0;i<n+m;i++){
        printf("%d ",a[i]);
    }



    return 0;

}