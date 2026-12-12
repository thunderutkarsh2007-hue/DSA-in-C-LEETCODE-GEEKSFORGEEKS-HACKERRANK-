// https://leetcode.com/problems/two-sum/description/
// also find no. of pairs whose sum add up to target
#include<stdio.h>
void read(int a[],int n){
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
}
int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
 read(a,n);
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    int target;
    printf("Input target");
    scanf("%d",&target);
    printf("\n\n");

    int pairs=0;
    int pos[10]={0};
    int x=0;
     for (int i=0;i<n-1;i++){
    for (int j=i+1;j<n;j++){
if (a[i]+a[j]==target){
    pairs++;
pos[x++]=i;
pos[x++]=j;

}
    } 
    }

    printf("no. of pairs == %d\n",pairs);
    for (int i=0;i<x;i++){
        if (i%2==0){
        printf("  %d ",pos[i]);
    }
    else  printf("%d ",pos[i]);
}
    return 0;

} 