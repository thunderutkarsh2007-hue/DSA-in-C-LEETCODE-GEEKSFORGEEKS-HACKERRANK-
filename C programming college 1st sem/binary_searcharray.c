#include<stdio.h>

int main() {
    int i,n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-i-1;j++){
            if (a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
int ele;

    printf("\nEnter the element to be searched in the array\n");
    scanf("%d",&ele);
            
    int low=0;
   int high=n-1;
   int mid;
    do
    {
        mid=(high+low)/2;
        if (ele>a[mid]){
        low=mid+1;
    }
    else if (ele<a[mid]){ // why not
        high=mid-1;
        }
    } while (low<=high && a[mid]!=ele);

    if (a[mid]==ele){
        printf("The element is found at %d position",mid+1);
    }
else {
    printf("The element is not found");
}

    
    



return 0;

}
