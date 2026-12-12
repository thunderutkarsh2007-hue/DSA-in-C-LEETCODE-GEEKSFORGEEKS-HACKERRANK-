// /* Search a word and tell its 
// position and delete it*/
// #include<stdio.h>

// #include<string.h>
// #define Max 100
// int main() {
//    char str[Max];
//    printf("Enter the string\n");
//    gets(str);
//    char word[20];
//    printf("Enter the word to be deleted\n");
//    gets(word);
//    int pos[20];
//    int k=strlen(word);
//    int count=0;
//   int x=0;
//   int len=strlen(str);
// int i,j;
//    for (i=0;str[i]!='\0';i++){
//  int k1=1;
 
//             for (j=0;j<k;j++){
//       if (str[i+j]!=word[j]){
//          k1=0;
//          break;
//       }

//    }
//    if (k1==1 && (str[i+k]==' '||str[i+k]=='\n' || str[i+k]=='\t' ||str[i+k]=='\0') && (i==0 || str[i-1]==' ') ){
//       count++;
//       pos[x++]=i;
//    }
     

//    }
// printf("The word is present %d times in string at positions.\t",count);
// for (i=0;i<x;i++){
//    printf("%d\t",pos[i]);
// }
// // 

// for (i=0;str[i]!='\0';i++){
// int k1=1;


// for (j=0;j<k;j++){
//    if (str[i+j]!=word[j]){
//       k1=0;
//       break;
//    }

// }
// if (k1==1 && (str[i+k]==' '||str[i+k]=='\n' || str[i+k]=='\t' || str[i+k]=='\0' && (i==0 || str[i-1]==' ') ) ){
   
//    for (int j=i;str[j+k]!='\0';j++)
//    str[j]=str[j+k+1];
  
//    len=len-k-1;
   
// } 

// }
// printf("\n The new string is:\n");
// for(i=0;i<=len;i++)
// printf("%c",str[i]);


//    return 0;

// }


/* Search a word and tell its 
position and delete it*/
#include<stdio.h>

#include<string.h>
#define Max 100
int main() {
   char str[Max];
   printf("Enter the string\n");
   gets(str);
   char word[20];
   printf("Enter the word to be deleted\n");
   gets(word);
   int pos[20];
   int k=strlen(word);
   int count=0;
  int x=0;
  int len=strlen(str);
int i,j;
   for (i=0;str[i]!='\0';i++){
 int k1=1;
 
            for (j=0;j<k;j++){
      if (str[i+j]!=word[j]){
         k1=0;
         break;
      }

   }
   if (k1==1 && (str[i+k]==' '||str[i+k]=='\n' || str[i+k]=='\t' ||str[i+k]=='\0') && (i==0 || str[i-1]==' ') ){
      count++;
      pos[x++]=i;
   }
     

   }
printf("The word is present %d times in string at positions.\t",count);
for (i=0;i<x;i++){
   printf("%d\t",pos[i]);
}
// till here counting and positions
printf("\n The new string is:\n");


i=0;
while (str[i]!='\0'){
int k1=1;


for (j=0;j<k;j++){
   if (str[i+j]!=word[j]){
      k1=0;
      break;
   }

}
if (k1==1 && (str[i+k]==' '||str[i+k]=='\n' || str[i+k]=='\t' || str[i+k]=='\0' && (i==0 || str[i-1]==' ') ) ){
   i+=k;
   while (str[i]== ' ')
   i++;
}
else 
putchar(str[i++]);
   
} 

   return 0;


}

