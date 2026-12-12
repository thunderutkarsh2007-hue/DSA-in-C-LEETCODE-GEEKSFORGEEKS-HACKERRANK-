#include<stdio.h>

void isequal(int m,int n,char a[], char b[]){
    int flag=1;
for (int i=0;i<n;i++){
        if (a[i]!=b[i]){
            flag=0;
            break;
        }
  }
  char ans[m];
  for (int i=0;a[i]!='\0';i++){
    ans[i]=a[i];
  }

  if(flag){
    for(int i=0,j=0;i<m+n+1;i+=2,j++){
        a[i]=ans[j];
        a[i+1]=b[j];
    }
  }
  else {

        for(int i=0,j=0;i<m+n+1;i+=2,j++){
        a[i]=ans[j];
        a[i+1]=b[j];
    }
    if (m>n){
   for (int i=(2*n),j=n; i<m+n+1;i++,j++){
    a[i]=ans[j];
   }
    }


    if (m<n){
   for (int i=(2*m),j=m; i<m+n+1;i++,j++){
    a[i]=b[j];
   }
    }

   /***/ a[m+n+1]='\0';


  }
}
int main (){
char a[100],b[100];
printf("Enter 1 strings\n");
gets(a);
printf("Enter 2 strings\n");
gets(b);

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



isequal(m,n,a,b);


puts(a);


return 0;
}

