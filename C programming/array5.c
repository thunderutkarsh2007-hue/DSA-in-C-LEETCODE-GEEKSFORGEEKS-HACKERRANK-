/*
Ques : Given an integer array arr, move all 0's to the
end of it while maintaining the relative order of the
non-zero elements.
Note that you must do this in-place without making a
copy of the array.
*/

#include<stdio.h>
void swap(int *p1 , int *p2){
    int temp=*p1;
    *p1=*p2;
    *p2=temp;
}
int main() {
    int n ;
    printf("Enter no. of elements\n");
    scanf("%d",&n);

    int a[n];

    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    // for (int i=0;i<n;i++){
    //     printf("%d\t",a[i]);
    // }

 for (int i=0;i<n;i++){
   
    for (int j=0;j<n-i-1;j++){
         if (a[j]==0){
        swap(&a[j],&a[j+1]);
    }
    
}

 }

for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }


    return 0;

}