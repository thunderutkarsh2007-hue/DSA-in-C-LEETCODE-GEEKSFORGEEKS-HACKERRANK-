#include<stdio.h>

int main() {
    FILE *p;
    p=fopen("text.txt","w");
    char c;
    fprintf(p,c,"Utkarsh");
    return 0;

}