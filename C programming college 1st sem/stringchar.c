/*8. First Non-Repeating Character
Find the first character in a string that appears exactly once.*/

#include<stdio.h>
#include<ctype.h>


int main (){
char a[100],b[100];
printf("Enter 1 strings\n");
scanf("%s",a);


int m=0,n=0;
int i=0;
while (a[i]!='\0'){
    i++;
    m++;
}


printf("%s   %d\n",a,m);





for (i=0;a[i]!='\0';i++){
    int flag=0;

    for (int j=0;a[j]!='\0';j++){
        if (a[j]==a[i]) flag++;

    }
    if (flag==1){
        printf("The first non repeating character is %c",a[i]);
        break;
    }



}

return 0;
}

/*

#include <stdio.h>

int main() {
    char a[100];
    int freq[256] = {0}; // ASCII frequency array
    int found_unique = 0;

    printf("Enter a string:\n");
    scanf("%s", a);

    // 1. First pass: Count all character frequencies
    for (int i = 0; a[i] != '\0'; i++) {
        freq[a[i]]++;
    }

    // 2. Second pass: Find the first character whose frequency is exactly 1
    for (int i = 0; a[i] != '\0'; i++) {
        if (freq[a[i]] == 1) {
            printf("The first non-repeating character is: %c\n", a[i]);
            found_unique = 1;
            break;
        }
    }

    if (found_unique == 0) {
        printf("There are no non-repeating characters.\n");
    }

    return 0;
}

*/


