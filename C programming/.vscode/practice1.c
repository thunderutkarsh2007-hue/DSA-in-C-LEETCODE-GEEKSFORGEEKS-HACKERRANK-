#include<stdio.h>
#include<math.h>
int bitwiseComplement(int n) {
    int temp=n;
    int bit=0;
    //int x=0;
    while (temp>0){
        static int x=0;
        bit+=pow(10,x)*(temp%2);
        x++;
        temp=temp/2;
    }
    printf("\n%d",bit);
    int comp=~bit;
   return comp;
}


int main() {
     int num;
    scanf("%d",&num);
    printf("\n%d",bitwiseComplement(num));


    return 0;

}