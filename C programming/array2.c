/*find the unique no. in array where all the elements are being repeated twice with one value beinge unique*/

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

            
    
    
    for (i=0;i<n;i++){
        int find=0;
        for (int j=n-1;j>=0;j--){
    if (a[j]==a[i] && i!=j){
        find=1;
        break;
        
    }
   
    }
    if (find==0) {printf("\n%d",a[i]);

}
    }
  

//  for (i=0;i<n;i++){
//         bool find=false;
//         for (int j=i+1;j<n;j++){
//     if (a[j]==a[i] && i!=j){
//         find=true;
        
        
//     }
   
//     }
//     if (find==false) {printf("\n%d",a[i]);

// }
//     }
return 0;

}