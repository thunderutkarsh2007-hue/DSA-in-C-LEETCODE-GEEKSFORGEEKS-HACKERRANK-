#include<stdio.h>
#include<string.h>
#define MAX 1000



int main() {
    char str[MAX];
    printf("Entetr the string");
    fgets(str,1000,stdin);

    int count=0;
    for(int i=0;str[i]!='\0';i++){
        if (str[i]==' '&& str[i+1]!=' ' && str[i+1]!='\0'){
            count++;
        }
    }

int i=0;
 for (i=0;str[i]!='\0';i++){
    if ( i==0 ){
    char word[30];
    int j=1;
    int x=0;
if (i%2==0){
while(str[i+j]!=' '){
word[x++]=str[i+j];
j++;
}
char vowel[10],cons[20];
int y=0,z=0;

for (i=0;word[i]!='\0';i++){

    if (word[i]==('a'||'e'||'i'||'o'||'u'||'A'||'E'||'I'||'O'||'U')){
        vowel[y++]=str[i];
    }
    else 
    cons[z++]=word[i];
}
int n=strlen(vowel);
for (i=0;i<n-1;i++){
    for (j=0;j<n-i-1;j++){
        if (vowel[j]>vowel[j+1]){
            int temp=vowel[j];
            vowel[j]=vowel[j+1];
            vowel[j+1]=temp;
        }
    }

}

char final[30];
int k=0;
for (i=0;vowel[i]!='\0';i++){
final[k++]=vowel[i];
}
for (i=0;cons[i]!='\0';i++){
final[k++]=cons[i];
}

puts(final);
   }

    }

    else if ((str[i]==' ')){
        char word[30];
    int j=1;
    int x=0;
if (i%2==0){
while(str[i+j]!=' '){
word[x++]=str[i+j];
j++;
}
char vowel[10],cons[20];
int y=0,z=0;

for (i=0;i<x;i++){

    if (word[i]==('a'||'e'||'i'||'o'||'u'||'A'||'E'||'I'||'O'||'U')){
        vowel[y++]=str[i];
    }
    else 
    cons[z++]=str[i];
}
int n=strlen(vowel);
for (i=0;i<n-1;i++){
    for (j=0;j<n-i-1;j++){
        if (vowel[j]>vowel[j+1]){
                int temp=vowel[j];
                vowel[j]=vowel[j+1];
                vowel[j+1]=temp;
        }
    }

}

char final[30];
int k=0;
for (i=0;vowel[i]!='\0';i++){
final[k++]=vowel[i];
}
for (i=0;cons[i]!='\0';i++){
final[k++]=cons[i];
}

puts(final);
   }
    }
    

    
}
    return 0;

}