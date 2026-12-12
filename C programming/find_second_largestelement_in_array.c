#include<stdio.h>

int main() {
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int a[100];
    for (int i=0;i<n;i++){
        printf("element of a%d\t",i);
        scanf("%d",&a[i]);
    }
    for (int i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
    int l1,l2;
l1=a[0];
l2=a[1];


    for (int i=0;i<n;i++){
       if (a[i]>l1){
        l2=l1;
        l1=a[i];
       }
      else if (a[i]>l2){
        l2=a[i];
      }
       else continue;

    }
   

    
        printf("\n1st largest =%d\n 2nd largest =%d",l1,l2);

         int s1,s2;
s1=a[0];
s2=a[1];


    for (int i=0;i<n;i++){
       if (a[i]<s1){
        s2=s1;
        s1=a[i];
       }
      else if (a[i]<s2){
        s2=a[i];
      }
       else continue;

    }
   

    
        printf("\n1st smallest =%d\n 2nd smallest =%d",s1,s2);


    
    return 0;
}

