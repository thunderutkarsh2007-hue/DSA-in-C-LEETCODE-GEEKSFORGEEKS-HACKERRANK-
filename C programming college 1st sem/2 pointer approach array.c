/*Given an array of integers numbers that is
already sorted in non-decreasing order, find two
numbers such that they add up to a specific target
number.*/
#include<stdio.h>

int main() {
    int a[]={1,2,3,4,5,8,9,10};
// 2 pointer approach
// M1
int target=8;
for (int i=0;i<8;i++){
    for (int j=i+1;j<8;j++){
        if ( a[i]+a[j]==target){
            printf("%d and %d are the two numbers",a[i],a[j]);
        }
    }
}

// M2

int i=0;
int j=7;

do {
    if (a[i]+a[j]==target) {
        printf("\n%d and %d",a[i],a[j]);
        break;
    }
    else if (a[i]+a[j]>target) {
            j--;
    }
    else if (a[i]+a[j]<target)
    {i++;
}
}while(i<j);


    return 0;

}
