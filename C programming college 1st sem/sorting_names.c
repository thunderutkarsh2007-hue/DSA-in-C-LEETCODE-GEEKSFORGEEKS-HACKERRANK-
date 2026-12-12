#include<stdio.h>
#include<string.h>

int main() {
    int n;
    printf("Enter the number of names\n");
    scanf("%d",&n);
char str[n][50];
for (int i=0;i<n;i++){
    fgets(str[i],50,stdin);
}    
// Bubble Sort
char temp[50];
for (int i=0;i<n-1;i++){ // passes
    for (int j=0;j<n-1-i;j++){
        if (strcmp(str[j],str[j+1])>0){
            strcpy(temp,str[j]);
            strcpy(str[j],str[j+1]);
            strcpy(str[j+1],temp);  

        }
    }
}

for (int i=0;i<n;i++){
    puts(str[i]);
    printf("\t");
}
    return 0;

}