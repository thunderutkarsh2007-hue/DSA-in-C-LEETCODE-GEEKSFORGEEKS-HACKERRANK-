#include<iostream>
#include <cmath>
using namespace std;
/*
With $n$ bits, there are $2^n$ total unique 
bit patterns. Half start with 0 and half start with 1:
-2^{n-1} to 2^{n-1} - 1

https://share.gemini.google/u45rA2XAd7xK
//https://share.gemini.google/emOro3uC01Pn typecasting and operator
*/

int main(){
    
    //Print all numbers from 1 to n, which is divisible by 4. 
   // Take n as an input from the user.


   //     int n;
//     char c;
//     cin>>n;
//   for (c='a';c<='z';c++){
    
//     cout<<c<<" ";
//   }
    

int a=0,b=1;
for (int i=0;i<10;i++){
    int c=a+b;
    cout<<c<<endl;
    a=b;
    b=c;
}
    return 0;

}