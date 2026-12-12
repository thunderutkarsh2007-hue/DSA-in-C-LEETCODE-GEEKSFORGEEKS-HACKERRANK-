#include<stdio.h>

int main() {
    int i,n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
int ele,found=0,x=0;
int pos[100];
    printf("\nEnter the element to be searched in the array\n");
    scanf("%d",&ele);
            
    
    
    for (i=0;i<n;i++){
    if (a[i]==ele){
        found++;
        pos[x++]=i+1;
    }
}
if (found){
    printf("The number is repeated %d times at position\t",found);
    for(i=0;i<x;i++){
        printf("%d\t",pos[i]);
    }
}
else 
printf("The element is not found");



return 0;

}
