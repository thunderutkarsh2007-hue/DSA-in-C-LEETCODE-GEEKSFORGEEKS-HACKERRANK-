/* 
#include<stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int a[n];
    a[0]=1;
    a[1]=1;
    for(int i=2;i<=n;i++){
        a[i]=a[i-1]+a[i-2];
    }
    for(int i=0;i<n;i++)
printf("%d\t",a[i]);
    return 0;

}
    */

    #include<stdio.h>
    
    int main() {
        int t1=1,t2=1,t3,i,n;
        scanf("%d",&n);
        for (i=3;i<=n;i++){
            t3=t1+t2;
            printf("%d\t",t3);
            t1=t2;
            t2=t3;
        }
    
        return 0;
    
    }