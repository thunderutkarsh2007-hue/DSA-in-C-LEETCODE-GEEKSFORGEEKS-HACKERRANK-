// https://www.geeksforgeeks.org/dsa/preorder-vs-inorder-vs-postorder/


// #include<stdio.h>
// void preInPost(int n){
//     if (n==0) return;
//     printf("Pre %d\n",n);
//     preInPost(n-1);
//     printf("In %d\n",n);
//     preInPost(n-1);
//     printf("Post %d\n",n);
//     return;
//       }
// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
// preInPost(n);
//     return 0;
// }

// ZIGZAG 

/*
Input      Output
1           111
2         211121112
3       321112111232111211123
4     432111211123211121112343211121112321112111234
*/
#include<stdio.h>
void preInPost(int n){
    if (n==0) return;
    printf("%d ",n);
    preInPost(n-1);
    printf("%d ",n);
    preInPost(n-1);
    printf("%d ",n);
    return;
      }
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
preInPost(n);
    return 0;
}

