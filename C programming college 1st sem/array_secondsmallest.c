
#include <stdio.h>
#include <stdlib.h>
#include<limits.h>
int main() {
    int N, l1, s1, l2, s2, i;
    printf("Enter the no. of elements: ");
    scanf("%d", &N);
    int a[N];
    for (i = 0; i < N; i++) {
        scanf("%d", &a[i]);
    }

    if (N < 2) {
        printf("Error");
        exit(0);
    }
    

if (a[0]>a[1]){
    l1 = a[0];
    l2 = a[1];
}
else {
    l2 = a[0];
    l1 = a[1];

}
    for (i = 0; i < N; i++) {
        if (a[i] > l1) {
            l2 = l1;
            l1 = a[i];
        } else if (a[i] > l2) {
            l2 = a[i];
        }
    }

printf("%d is the 2nd largest element",l2);





if (a[0]<a[1]){
 s1 = a[0];
 s2 = a[1];
}
else{ 
s1=a[1];
s2=a[0];
}
    for (i = 1; i < N; i++) { // 1 se kyu shuru kiya???
        if (a[i] < s1) { // if you will start from 0 it wont work!!
            s2 = s1;
            s1 = a[i];
        } else if (a[i] < s2) {
            s2 = a[i];
        }
    }


//M3


//  s1 =INT_MAX;
//  s2 = INT_MAX;

//     for (i = 1; i < N; i++) { // 1 se kyu shuru kiya???
//         if (s1>a[i]) { // if you will start from 0 it wont work!!

//             s1 = a[i];
//         } if (a[i] < s2 && a[i]!=s1) {
//             s2 = a[i];
//         }
//     }
printf("\n\n%d is the 2nd smallest element",s2);
    return 0;
}

