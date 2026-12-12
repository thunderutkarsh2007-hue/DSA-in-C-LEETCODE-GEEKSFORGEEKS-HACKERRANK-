#include<stdio.h>
#include<string.h>
#define Max 100
// https://share.gemini.google/yGJhyghtDZbH
int main() {
   char str[Max];
   printf("Enter the string\n");
   gets(str);

   int n=strlen(str);
int pos;
char ch;
   printf("Enter the position and charcter to be inserted\n");
   scanf("%d",&pos);
scanf(" %c",&ch);
char new[n+2]; // manually we have to add '\0'
strcpy(new,str);
for (int i=n;i>=pos;i--){
    new[i]=new[i-1];
}
new[n+1]='\0';
new[pos-1]=ch;
puts(new);

int pos1;
char ch2;
char str2[100];

fgets(str2,100,stdin);
int k=strlen(str2);
 printf("Enter the position and charcter to be inserted\n");
   scanf("%d",&pos1);
scanf(" %c",&ch2);
for (int i=k+1;i>=pos1;i--){ // null character shifting
    str2[i]=str2[i-1];
}
str2[pos1-1]=ch2;

puts(str2);
    return 0;

}