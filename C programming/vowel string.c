/*Write a program to remove all vowels from a string without using a secondary array, ensuring the final string has no empty gaps.

*/

#include<stdio.h>


int main (){
char a[100],b[100];
printf("Enter 1 strings\n");
gets(a);


int m=0,n=0;
int i=0;
while (a[i]!='\0'){
    i++;
    n++;
}

printf("%s  %d\n",a,n);


for (int i=0;a[i]!='\0';i++){
    if (a[i]=='a' || a[i]=='e'|| a[i]=='i'|| a[i]=='o'|| a[i]=='u'|| a[i]=='A'|| a[i]=='E'|| a[i]=='I'|| a[i]=='O'|| a[i]=='U' || a[i]==' ')
{
 for (int j=i;j<n;j++){
        a[j]=a[j+1];
    }
    n--;
    i--;
}

   }

   puts(a);




// puts(a);


return 0;
}

// ### 1. The Corrected Version of Your Logic (Nested Loops)

/*
#include <stdio.h>

int main() {
    char a[100];
    printf("Enter a string:\n");
    gets(a); // Note: fgets(a, sizeof(a), stdin) is safer, but gets() is fine for lab

    int n = 0;
    while (a[n] != '\0') {
        n++;
    }

    for (int i = 0; a[i] != '\0'; i++) {
        // If it's a vowel or a space
        if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' ||
            a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U' ||
            a[i] == ' ') {

            // Shift everything left by 1
            for (int j = i; j < n; j++) {
                a[j] = a[j + 1]; // Correct shifting syntax
            }
            n--; // Decrease the tracked length
            i--; // STEP BACK to check the new character that just slid into index i
        }
    }

    puts(a);
    return 0;
}

*/

/* ### 2. The Pro Approach: Two-Pointer Method (No Shifting)

While shifting works, it is slow because you run a loop inside a loop. The standard algorithm for "in-place array filtering" uses two separate index counters. One index "reads" the array, and the other index "writes" only the valid characters back into the same array.

This is much faster and cleaner: */

#include <stdio.h>

int main() {
    char a[100];
    printf("Enter a string:\n");
    gets(a);

    int read_idx = 0;
    int write_idx = 0;

    // Loop until the read index hits the end of the string
    while (a[read_idx] != '\0') {

        // If the character is NOT a vowel and NOT a space, write it down
        if (!(a[read_idx] == 'a' || a[read_idx] == 'e' || a[read_idx] == 'i' || a[read_idx] == 'o' || a[read_idx] == 'u' ||
              a[read_idx] == 'A' || a[read_idx] == 'E' || a[read_idx] == 'I' || a[read_idx] == 'O' || a[read_idx] == 'U' ||
              a[read_idx] == ' ')) {

            a[write_idx] = a[read_idx]; // Keep the consonant
            write_idx++;                // Move the write pointer forward
        }

        read_idx++; // Always move the read pointer forward
    }

    // Cap the newly formed string with a null terminator
    a[write_idx] = '\0';

    puts(a);
    return 0;
}

