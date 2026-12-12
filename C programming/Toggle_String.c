#include<stdio.h>
    #include<string.h>
#define Max 1000

int main() {
   char str[Max];
   printf("Enter the string\n");
   fgets(str,1000,stdin);

   for (int i=0;str[i]!='\0';i++){
    if (str[i]>='a' && str[i]<='z'){
        str[i]=str[i]-32;
    }
     else if (str[i]>='A' && str[i]<='Z'){
        str[i]=str[i]+32;
    }
   }

   puts(str);

    return 0;

}