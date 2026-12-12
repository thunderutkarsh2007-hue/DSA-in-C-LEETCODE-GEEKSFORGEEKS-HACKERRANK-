#include<stdio.h>

int main() {
    int n,m ;

    printf("Enter the number of subjects");
    scanf("%d",&n);
    printf("Enter the total marks for %d subjects",n);
    scanf("%d",&m);
    int a[n];
    for(int i=1;i<n+1;i++){
        printf("Enter the marks for %d subject",i);
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(int i=1;i<n+1;i++){
        sum+=a[i];
    }
        int avg=(sum*100)/(m*n);
        printf("average is %d %%",avg);

    return 0;

}