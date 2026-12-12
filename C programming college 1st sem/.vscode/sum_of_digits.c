#include<stdio.h>
int addDigits(int num) {
    
    while (num>10){
        int sum=0;
        while(num>0){
        sum+=num%10; 
        num=num/10;
        }
        num=sum;
    }
    return num;
}
int main() {
    int num;
    scanf("%d",&num);
    printf("\n%d",addDigits(num));

    return 0;

}