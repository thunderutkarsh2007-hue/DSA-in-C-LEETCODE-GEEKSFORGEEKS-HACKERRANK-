//Print the table of ‘n’. Here ‘n’ is a integer 
// which user will input
#include<stdio.h>

int main() {
    int i,n;
    scanf("%d",&n); 
for(i=n;i<=10*n;i+=n){
  
    printf("%d\t",i);
}
    return 0;

}