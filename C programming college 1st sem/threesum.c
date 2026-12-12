//https://leetcode.com/problems/3sum/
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
     for (int i=0;i<n-2;i++){
    for (int j=i+1;j<n-1;j++){
        for(int k=j+1;k<n;k++){
if (a[i]+a[j]+a[k]==target){
    pairs++;
pos[x++]=i;
pos[x++]=j;
pos[x++]=k;
}
}
    } 
    }

    printf("no. of pairs == %d\n",pairs);
    printf("The indexes of that numbers\n");
    for (int i=0;i<x;i++){
        if (i%3==0){
        printf("  %d ",pos[i]);
    }
    else  printf("%d ",pos[i]);
}
    return 0;

} 