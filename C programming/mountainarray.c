/*
Write a C program to read N integers (1 <= N <= 100) and find the longest contiguous run in which each element is strictly greater than the preceding element.
 Print the run, its length, and its starting and ending indices using zero-based indexing. If several runs have the same maximum length, choose the earliest.
 Equal adjacent elements break a run; a single element is a valid run. Use one traversal after input and do not sort the array..

 */

 #include<stdio.h>
 int  main(){
 int n;
 scanf("%d",&n);

 int a[n];
 printf("Enter the elements of matrix\n");
 for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
 }

 int max=0,count=1,s=0,e,pos1=0,pos2;

 for (int i=0;i<n;i++){

    if (a[i+1]>a[i]){
        count++;
        e=i+1;
    }
    if (count>max){
            max=count;
    pos2=e;
    pos1=s;
    }
     if (a[i+1]<=a[i]){
        s=i+1;
    count=1;

    }
 }

 printf("\n\n The Array is maxm run is %d at %d to %d \n",max,pos1,pos2);
 for (int i=pos1;i<=pos2;i++){
    printf("%d ",a[i]);
 }

 return 0;
 }
