/*
You are climbing a staircase. It takes n steps to reach the top.

Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top?

 

Example 1:

Input: n = 2
Output: 2
Explanation: There are two ways to climb to the top.
1. 1 step + 1 step
2. 2 steps
Example 2:

Input: n = 3
Output: 3
Explanation: There are three ways to climb to the top.
1. 1 step + 1 step + 1 step
2. 1 step + 2 steps
3. 2 steps + 1 step
*/



// #include<stdio.h>
// float stair( int n){
//     if (n<=2) return n;
//     return stair(n-1)+stair(n-2);
// }
// int main() {
//     int n;
//     printf("Enter stair upto which you have to reach :");
//     scanf("%d", &n);
//     int ways=stair(n);
//     printf("%d is the no. of ways ",ways);
//     return 0;
// }




/*
You are climbing a staircase. It takes n steps to reach the top.

Each time you can either climb 1 or 2 or 3 steps. In how many distinct ways can you climb to the top?

 

Example 1:

Input: n = 2
Output: 2
Explanation: There are two ways to climb to the top.
1. 1 step + 1 step
2. 2 steps
Example 2:

Input: n = 3
Output: 3
Explanation: There are three ways to climb to the top.
1. 1 step + 1 step + 1 step
2. 1 step + 2 steps
3. 2 steps + 1 step
4. 3 steps
*/
#include<stdio.h>
int stair(int n){
    if (n<=2)
    return n;
    else if (n==3)
    return 4;
    else return stair(n-1)+stair(n-2)+stair(n-3);
}
int main() {
    int n;
    printf("Enter stair upto which you have to reach :");
    scanf("%d", &n);
    int ways=stair(n);
    printf("%d is the no. of ways ",ways);
    return 0;
}