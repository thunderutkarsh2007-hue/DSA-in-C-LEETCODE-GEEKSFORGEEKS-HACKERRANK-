/*Given a sentence with multiple words separated by spaces, find and print the longest word*/


#include<stdio.h>


int main (){
char a[100];
printf("Enter 1 strings\n");
gets(a);


int m=0,n=0;
int i=0;
while (a[i]!='\0'){
    i++;
    n++;
}
int count=0;
int pos=0;
char word[10];
printf("%s  %d\n",a,n);
  int max=0;
  for (int i=0;a[i]!='\0';i++){

count=0;
    if (a[i]!=' ' && ( i==0 || a[i-1]==' ' )){
int j=0;
    while (a[i+j]!=' '&& a[i+j]!='\0'){
        count++;
        j++;
    }
    if (max<count) { max=count;
    pos=i;
  } else continue;
    }
  }
  count=0;
   for (int i=pos;a[i]!=' ' && a[i]!='\0';i++){
    putchar(a[i]);
count++;
   }

printf("\tLOngest word is %d long\n",count);



// puts(a);


return 0;
}

