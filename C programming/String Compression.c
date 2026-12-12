/*
Run-Length Encoding (String Compression)
Compress a string by replacing consecutive repeating characters with the character and its count (e.g., "aaabbcccc" becomes "a3b2c4").
*/

#include<stdio.h>
#include<ctype.h>


int main (){
char a[100],b[100];
int c[100];
printf("Enter 1 strings\n");
scanf("%s",a);


int n=0;
int i=0;
while (a[i]!='\0'){
    i++;
    n++;
}


printf("%s   %d\n",a,n);




int x=0,y=0;
for (i=0;a[i]!='\0';i++){

   if ( i == 0 || a[i]!=a[i-1]){
          int count=0;
for (int j=0;a[j+i]==a[i] ;j++){
    count++;

}
b[x++]=a[i];
c[y++]=count;
   }
}
b[x]='\0';
// c[y]='\0';

for(i=0;b[i]!='\0';i++){
    printf("%c%d",b[i],c[i]);
}

return 0;
}

/*

#include <stdio.h>

int main() {
    char a[100];
    printf("Enter a string:\n");
    f("%s", a);

    int count = 1;
    printf("Compressed string: ");

    for (int i = 0; a[i] != '\0'; i++) {
        // If the current character matches the NEXT one, just tally it
        if (a[i] == a[i+1]) {
            count++;
        } else {
            // The streak is broken (or we hit the \0). Print and reset tally.
            printf("%c%d", a[i], count);
            count = 1;
        }
    }

    printf("\n");
    return 0;
}

*/
