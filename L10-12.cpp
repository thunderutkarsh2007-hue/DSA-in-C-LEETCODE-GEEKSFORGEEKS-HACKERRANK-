//https://share.gemini.google/gUoamSS8uRwM

#include<iostream>
#include<cmath>
using namespace std;


int octal_to_binary(int num){
int mul=1;
int dec=0;
int temp=num;
while(temp>0){
    dec=dec+(temp%10)*mul;
    temp=temp/10;
    mul=mul*8;
}
temp=dec;
mul=1;
int bin=0;
while (temp>0){
    bin=bin+(temp%2)*mul;
    mul=mul*10;
    temp=temp/2;
}
return bin;
}
int main(){
// Write a program to convert Octal numbers to binary numbers

int n;
cin>>n;
cout<<endl<<octal_to_binary(n);

    return 0;
}