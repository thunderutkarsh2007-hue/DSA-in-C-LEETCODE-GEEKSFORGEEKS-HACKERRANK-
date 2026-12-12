#include<stdio.h>

#include<string.h>
#define Max 100

int main() {
   char str[Max];
   printf("Enter the string\n");
   fgets(str,100,stdin);
//    int n=strlen(str);
//    int result=words(str[n]);
int cnt=0;
for (int i=0;str[i]!='\0';i++){
    if (str[i]==' ' && str[i+1]!=' '){
    cnt++;
    }
}


   printf("The number of words are %d",cnt);

   return 0;
}
   