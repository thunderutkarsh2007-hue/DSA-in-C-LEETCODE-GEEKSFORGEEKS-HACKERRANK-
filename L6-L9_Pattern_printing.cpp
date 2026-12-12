#include<iostream>
#include<cmath>
using namespace std;

int main(){
int m,n;
cin>>m>>n;

/*
a a a a a
b b b b b
c c c c c
d d d d d
e e e e e
*/


// char ch=97;
// for (int i=1;i<=n;i++,ch=ch+1){
//     for (int j=1;j<=n;j++) cout<<ch<<" ";
// cout<<endl;
// }


// for (int i=1;i<=n;i++){
//     char ch='a'+i-1;
//     for (int j=1;j<=n;j++) cout<<ch<<" ";
// cout<<endl;
// }


/*
a b c d e
a b c d e 
a b c d e
a b c d e  
a b c d e 
*/

// for (int i=1;i<=n;i++){
//     char ch='a';
//     for (int j=1;j<=n;j++,ch=ch+1) cout<<ch<<" ";
// cout<<endl;
// }


// for (int i=1;i<=n;i++){
    
//     for (char ch='a';ch<='a'+n-1;ch=ch+1) cout<<ch<<" ";
// cout<<endl;
// }


/*
In the line cout << name + col - 1 << " ";:   
name is a char ('a', ASCII 
value 97), while col and 1 are int.When you perform arithmetic between a char
 and an int, C++ automatically promotes (widens) the char to an int.
 Therefore, name + col - 1 evaluates to an int (97, 98, 99, 100, 101),
  and cout prints it as a number rather than a character.
*/


/*
1 2 3 4 5
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
21 22 23 24 25
*/

// int x=1;
// for (int i=1;i<=m;i++){
//     for (int j=1;j<=n;j++){
//         cout<<x<<" ";
//         x++;
//     }
//     cout<<endl;
// }


/*
1
2 1
3 2 1
4 3 2 1
5 4 3 2 1 

*/

// for (int i=1;i<=m;i++){
//     for (int j=i;j>=1;j--){
//         cout<<j<<" ";
//     }
// cout<<endl;
// }


/*
1 2 3 4 5 
1 2 3 4 
1 2 3
1 2 
1
*/

// for (int i=1;i<=m;i++){
//     int x=1;
//     for (int j=1;j<=m-i+1;j++){
//         cout<<x<<" ";
//     x++;
// }
// cout<<endl;
// }

/*
5
5 4
5 4 3
5 4 3 2 
5 4 3 2 1 
*/

// for (int i=1;i<=m;i++){
//     int x=m;
//     for (int j=1;j<=i;j++){
//         cout<<x<<" ";
//     x--;
// }
// cout<<endl;
// }

/*
   *
  * *
 * * *
* * * *

*/
// int ele=2*m-1;
// for (int i=1;i<=n;i++){
//     for (int j=1;j<=n-i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"* ";
//     cout<<endl;
// }


// int ele=2*m-1;
// for (int i=1;i<=n;i++){
//     for (int j=1;j<=ele-2*i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"* ";
//     cout<<endl;
// }

/*
    1
   121
  12321
 1234321    
*/
// for (int i=1;i<=n;i++){
//     for (int j=1;j<=n-i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<j<<"";
//     for (int j=i-1;j>=1;j--) cout<<j<<"";
//     cout<<endl;
// }


/*
n=4

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********           

*/

// for (int i=1;i<=n;i++){
//     for(int j=1;j<=n-i+1;j++) cout<<"*";
//     for (int j=1;j<=2*(i-1);j++) cout<<" ";
//     for (int j=1;j<=n-i+1;j++) cout<<"*";
//     cout<<endl;
// }
// for (int i=n;i>=1;i--){
//     for(int j=1;j<=n-i+1;j++) cout<<"*";
//     for (int j=1;j<=2*(i-1);j++) cout<<" ";
//     for (int j=1;j<=n-i+1;j++) cout<<"*";
//     cout<<endl;
// }


// for (int i=n;i>=1;i--){
//     for(int j=1;j<=i;j++) cout<<"*";
//     for (int j=1;j<=2*n-2*i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"*";
//     cout<<endl;
// }
// for (int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++) cout<<"*";
//     for (int j=1;j<=2*n-2*i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"*";
//     cout<<endl;
// }


/*

*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *

*/


// for (int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++) cout<<"*";
//     for (int j=1;j<=2*n-2*i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"*";
//     cout<<endl;
// }

// for (int i=n-1;i>=1;i--){
//     for(int j=1;j<=i;j++) cout<<"*";
//     for (int j=1;j<=2*n-2*i;j++) cout<<" ";
//     for (int j=1;j<=i;j++) cout<<"*";
//     cout<<endl;
// }


/*



*/

for (int i=1;i<=n;i++){
    for (int j=1;j<=n-i;j++) cout<<" ";
    for (int j=1;j<=i;j++) cout<<"* ";
    
    cout<<endl;
}
for (int i=n;i>=1;i--){
    for (int j=1;j<=n-i;j++) cout<<" ";
    for (int j=1;j<=i;j++) cout<<"* ";
    
    cout<<endl;
}


    return 0;
}

