#include<stdio.h>

#include<string.h>
#define Max 1000
int main() {
    int i,j;
   char str[Max];
   printf("Enter the string\n");
   fgets(str,1000,stdin);
int count=0;

printf("\nFIRST WORD\t");
   for(i=0;str[i]!='\0';i++){
    if (str[i]==' ' && i!=0)
    break;
    else 
    putchar(str[i]);
    
   }


   printf("\nSecond word\t");

   for(i=0;str[i]!='\0';i++){
            j=0;
     if (str[i]==' ' && i!=0){
            while (str[i+j+1]!=' '){
                putchar(str[i+j+1]);
                j++;
        
            }
            break;
        }
}

// Last word

//M1
/*
int pos;
for(i=0;str[i]!='\0';i++){
       if (str[i]==' ' && i!=0 && str[i+1]!='\0' &&  str[i-1]!=' '&& str[i+1]!=' '){
count++;
pos=i;
       }
        
    }
printf("\nLast word\t");
    
for (j=pos;str[j]!='\0';j++)
putchar(str[j]);
*/

// reverse string and then first and second word but unka bhi reverse
int n=strlen(str);
for (i=0;i<n/2;i++){
    char temp=str[i];
    str[i]=str[n-i-1];
    str[n-i-1]=temp;
}

int pos;
for(i=0;str[i]!='\0';i++){
       if (str[i]==' ' && i!=0 && str[i+1]!='\0' &&  str[i-1]!=' '&& str[i+1]!=' '){
count++;
pos=i;
break;
       }
    }
printf("\nLAST WORD\t");
   for(i=0;str[i]!='\0';i++){
    if (str[i]==' ' && i!=0 && str[i-1]!=' ')
    break;
    else 
    putchar(str[pos-i]);
    
   }
   count=0;

   for(i=0;str[i]!='\0';count<=2){
       if (str[i]==' ' && i!=0 && str[i+1]!='\0' &&  str[i-1]!=' '&& str[i+1]!=' '){
count++;
pos=i;
       }
       i++;
    }

   printf("\nSecond last word   ");
char new[20];
int x=0;
   for(i=0;str[i]!='\0';i++){
            j=0;
     if (str[i]==' ' && i!=0 && str[i-1]!=' '){
            while (str[i+j+1]!=' '){
                new[x++]=(str[(i+j+1)]);
                j++;
        
            }
            break;
        }
}

for (i=0;i<x/2;i++){
    char temp=new[i];
    new[i]=new[x-i-1];
    new[x-1-i]=temp;
}

puts(new);
return 0;
}