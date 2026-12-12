#include<stdio.h>
void swap(int *p,int *q){
    int temp=*p;
    *p=*q;
    *q=temp;
}
int arrmax(int arr[],int n){
    int max= arr[0];
for (int i=0;i<n;i++){
    if (max<arr[i]){
        max=arr[i];
    }
}

return max;
}
int arrmin(int arr[],int n){
    int min= arr[0];
for (int i=0;i<n;i++){
    if (min>arr[i]){
        min=arr[i];
    }
}

return min;
}
int main() {
   
    int n;
scanf("%d",&n);
int arr[n];

for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
int max=arrmax(arr,n);
printf("%d\n",max);
printf("%d",arrmin(arr,n));
return 0;

}