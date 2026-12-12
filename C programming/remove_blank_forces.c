#include<stdio.h>

#include<string.h>
#define Max 1000
int main() {
    int i,j;
   char str[Max];
   printf("Enter the string\n");
   fgets(str,1000,stdin);

for (i=0;str[i]!='\0';i++){
    if (str[i]==' ')
    continue;
    else 
    putchar(str[i]);
}

return 0;
}