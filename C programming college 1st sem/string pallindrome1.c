/*7. Strict Palindrome Checker
Check if a string is a palindrome, but ignore all spaces, punctuation, and case (e.g., "A man, a plan, a canal: Panama" should return true).*/




#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main (){
char a[100];
printf("Enter 1 strings\n");
gets(a);
char temp[100],rev[100];

int m=0,n=0;
int i=0;
n=strlen(a);
int x=0;

for(i=0;a[i]!='\0';i++) if((a[i]>64 && a[i]<=90)|| (a[i]>=97 && a[i]<123))temp[x++]=tolower(a[i]);

temp[x]='\0';
puts(temp);
char t;
m=strlen(temp);
strcpy(rev,temp);
puts(rev);
for (i=0;i<=m/2;i++){
    t=temp[i];
    temp[i]=temp[m-i-1];
    temp[m-i-1]=t;
}

if (strcmp(rev,temp)==0) printf("\nPallindrome");
else printf("\n not pallinmdrome");
return 0;
}


