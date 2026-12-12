#include<stdio.h> 
int main() 
{  
int n; 
int sum; 
sum=0; //initialize sum 
n=1; 
do 
{ 
sum = sum + n; 
n = n +1; 
} while (n < 100); 
printf(“%d”,sum); 
return 0;
}
