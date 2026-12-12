/*4. The Anagram Check
Determine if two strings are anagrams of each other (contain the exact same characters in any order, like "listen" and "silent").
*/
#include<stdio.h>
#include<ctype.h>


int main (){
char a[100],b[100];
printf("Enter 1 strings\n");
scanf("%s",a);
printf("Enter 2 strings\n");
scanf("%s",b);

int m=0,n=0;
int i=0;
while (a[i]!='\0'){
    i++;
    m++;
}
i=0;
while (b[i]!='\0'){
    i++;
    n++;
}

printf("%s  %d\n",a,m);
printf("%s  %d\n",b,n);


int flag=1;
if (m!=n) flag=0;
for (i=0;a[i]!='\0';i++){
    int count1=0;
    int count2=0;
    int j=0,k=0;
    while (a[j]!='\0'){
            if (a[j]==a[i]) count1++;
        j++;

    }
    while (b[k]!='\0'){
        if (b[k]==a[i]) count2++;
        k++;
    }

    if (count1!=count2) {flag=0;
    break;
    }
}

if (flag){
        printf("\nAnagrams");
    } else printf("\nNot Anagrams");


return 0;
}


/*

#include <stdio.h>

int main() {
    char a[100], b[100];
    int freq[256] = {0}; // Array to track occurrences of all possible characters
    int i = 0;
    int flag = 1;

    printf("Enter string 1:\n");
    scanf("%s", a);
    printf("Enter string 2:\n");
    scanf("%s", b);

    // 1. Add 1 for every character in string a
    while (a[i] != '\0') {
        freq[a[i]]++;
        i++;
    }

    // 2. Subtract 1 for every character in string b
    i = 0;
    while (b[i] != '\0') {
        freq[b[i]]--;
        i++;
    }

    // 3. Check if all frequencies canceled out to perfectly 0
    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            flag = 0; // Found a mismatch
            break;
        }
    }

    if (flag) {
        printf("\nAnagrams\n");
    } else {
        printf("\nNot Anagrams\n");
    }

    return 0;
}

*/

