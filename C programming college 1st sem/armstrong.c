// pallindrome no. btw 1 to 1000
#include<stdio.h>

int main() {
    for (int i=1;i<1001;i++){
        int num = i;
        int sum=0,rd;
        while(num>0){
            rd=num%10;
            sum=sum+rd*rd*rd;
            num=num/10;
        }
        if (sum==i){
        printf("%d is armstrong.\n",i);
        }
    }
    

    return 0;
}