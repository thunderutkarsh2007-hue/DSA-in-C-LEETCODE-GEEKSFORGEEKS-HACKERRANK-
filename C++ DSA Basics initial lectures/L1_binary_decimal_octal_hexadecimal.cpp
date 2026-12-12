#include <iostream>
#include <cmath>
using namespace std;

int binary_TO_decimal(int num, int i=0){
    if (num==0) return 0;
   

    int rd=num%10;
    int current = rd * pow(2,i);
    
return current + binary_TO_decimal(num/10,i+1);

}



int decimal_TO_binary (int num,int sum,int i){
if (num==0 ) return sum;
sum=pow(10,i)*(num%2) +sum;
return decimal_TO_binary(num/2,sum,i+1);
}


int decimal_TO_octal(int num){
if (num==0) return 0;
return num%8 + 10*decimal_TO_octal(num/8);
}

int octal_TO_decimal(int num,int sum,int i){
    if (num==0){
        return sum;
    }
    sum+=(num%10) * pow(8,i);
    return octal_TO_decimal(num/10,sum,i+1);
}
/*
int binary_TO_decimal(int num) {
    if (num == 0) return 0;
    return (num % 10) + 2 * binary_TO_decimal(num / 10);
}

long long decimal_TO_binary(int num) {
    if (num == 0) return 0;
    return (num % 2) + 10 * decimal_TO_binary(num / 2);
}
*/


string decimal_TO_hex(int num) {
    string hexDigits = "0123456789ABCDEF";
    if (num < 16) return string(1, hexDigits[num]); // handles num == 0 too
    return decimal_TO_hex(num / 16) + hexDigits[num % 16];
}

int hex_TO_decimal(const string &s, int len) {
    if (len == 0) return 0;

    char ch = s[len - 1];
    int val;
    if (ch >= '0' && ch <= '9')      val = ch - '0';
    else if (ch >= 'A' && ch <= 'F') val = ch - 'A' + 10;
    else                             val = ch - 'a' + 10; // supports lowercase

    return val + 16 * hex_TO_decimal(s, len - 1);
}


int main (){
    int n;
    cin >> n;
    int x = decimal_TO_octal(n);
cout<<"THE answer is "<< x << " \n" ;
int m;
    cin >> m;
    int y = octal_TO_decimal(m,0,0);
cout<<"THE answer is "<< y ;
}
