

#include<stdio.h>
int reverse(int x){
int temp=x;
if (temp<0) temp=(-1)*temp;
int rev=0;
while(temp>0){
    rev=rev*10+temp%10;
    temp=temp/10;
}
if (x<0) rev=(-1)*rev;
return rev;
}
int main() {
     int num;
    scanf("%d",&num);
    printf("\n%d",reverse(num));

    return 0;

}