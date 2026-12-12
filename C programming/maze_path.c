// https://leetcode.com/problems/unique-paths/description/
// https://youtu.be/Bd-1YM8taBc?list=PLxgZQoSe9cg1drBnejUaDD9GEJBGQ5hMt&t=9111
/* Since you can either right or downwards from each of the point so
 if you consider anyone point that 1,1 so from 1,1 either you can move
  right words or you can move  backwards
  After at that that is either right words or backwards .
  You again do same thing as from the new block you can either move rightwards or backwards 
  and After you reach mth block or or nTH row You Do not have options to move in 2 direction so you have to move in 
  One Direction only So the number of ways is if you reach mTH column and NTH row*/

// cr current row  // cc current column
  //  M1 (1,1) to (m,n)
#include<stdio.h>
long maze1(int cr,int cc,int m,int n){
    if (cr==m)
    return 1;
    else if (cc ==n)
    return 1;
    else return maze1(cr+1,cc,m,n)+maze1(cr,cc+1,m,n);;
}

// int maze (int cr, int cc, int er, int ec) {
//     int rightWays = 0;
//     int downways = 0;
//     if (cr==er && cc==ec) return 1;
//     if (cr==er) { // only rightWays call
//         rightWays += maze (cr, cc+1,er,ec);
//     }
//     if (cc==ec) { // only downwards call
//         downways += maze (cr+1,cc, er, ec);
//     }
//     if (cr<er && cc<ec) {
//         rightWays += maze (cr, cc+1,er,ec);
//         downways += maze (cr+1,cc,er, ec);
//     }
//     int totalways = rightWays + downways;
//     return totalways;
// }
  //  M2 (m,n) to (1,1) 
  // if only going above or left is allowed acc to Qn.
  

  int maze2(int m,int n){
    if (m==1 && n==1) return 1;
    if (m==1) return maze2(m,n-1);
    if (n==1) return maze2(m-1,n);
    return maze2(m-1,n) + maze2(m,n-1);
  }

int main() {

    int m,n;
    printf("Enter no. of rows and columns: ");
    scanf("%d%d",&m, &n);
     int ans=maze(1,1,m,n);
       // int ans=maze2(m,n);

    printf("%d the total no. of ways in %d %d matrix",ans,m,n);
  



    return 0;

}