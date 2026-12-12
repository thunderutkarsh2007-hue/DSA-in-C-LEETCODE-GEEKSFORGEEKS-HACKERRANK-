#include<stdio.h>
    #include<string.h>
#define Max 1000

int main() {
   char str[Max];
   printf("Enter the string\n");
   fgets(str,1000,stdin);
int vowel=0,consonant=0;
char word[11];
 // word = {'a','e','i','o','u','A','E','I','O','U','\0'};
int j;
for (int i=0;str[i]!='\0';i++){
    if (str[i]==' ') continue;
        else if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]==str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
        vowel++;
        }
        else 
        consonant++;
    }

    printf("%d\t%d",vowel,consonant);
}
