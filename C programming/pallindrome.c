// pallindrome no. btw 1 to 1000
#include<stdio.h>

int main() {
    for (int i=1;i<1001;i++){
        int num = i;
        int rev=0,rd;
        while(num>0){
            rd=num%10;
            rev=10*rev+rd;
            num=num/10;
        }
        if (rev==i){
        printf("%d is palliundrome.\n",i);
        }
    }
    

    return 0;

}