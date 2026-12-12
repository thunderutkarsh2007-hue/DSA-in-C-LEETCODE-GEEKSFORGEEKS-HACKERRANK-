/*Create an employee record with emp-no, name, age, date-of-joining (year), 
and salary. If there is 20% hike on salary per annum, compute the retirement  
year of each employee and the salary at that time. [standard age of retirement 
is 55*/
// #include<stdio.h>
// struct employee
// {
//     int no;
//     char name[20];
//     int age;
//     int joining;
//     float salary;
//     int retirement;
// };

// void read(struct employee a[]){
//     printf("Enter the values \n");
//     for (int i=0;i<2;i++){
//         scanf("%d%s%d%d%f",&a[i].no, a[i].name,&a[i].age,&a[i].joining,&a[i].salary);
//     }
// }
// float hike(int n,float salary){
//     for (int i=1;i<=n;i++){
// salary*=1.20;
// }
//     return salary;
// }
// int main() {
//    struct employee s[2];
//     read(s);
//     for (int i=0;i<2;i++){
//         printf("%d %s %d %d %f\n\n",s[i].no, s[i].name,s[i].age,s[i].joining,s[i].salary);
//     }
// for (int i=0;i<2;i++){
//     int x=55-s[i].age;
//     if (x>0){
// s[i].retirement=s[i].joining+x;
//    s[i].salary= hike(x,s[i].salary);
// }
// }
// for(int i=0;i<2;i++)
// {
//     printf("%d\t%f\n\n",s[i].retirement, s[i].salary);
// }   
//  return 0 ;
// }



#include <stdio.h>
#include <math.h>

struct employee {
    int no;
    char name[20];
    int age;
    int joining;
    float salary;
    int retirement;
};

int main() {
    struct employee s[2];

    printf("Enter values (No Name Age JoiningYear Salary):\n");
    for (int i = 0; i < 2; i++) {
        scanf("%d %s %d %d %f", &s[i].no, s[i].name, &s[i].age, &s[i].joining, &s[i].salary);

        int years = 55 - s[i].age;
        s[i].retirement = s[i].joining + years;
        s[i].salary *= pow(1.20, years);
    }

    printf("\nRetirement Details (Year, Salary):\n");
    for (int i = 0; i < 2; i++) {
        printf("%d\t%.2f\n", s[i].retirement, s[i].salary);
    }

    return 0;
}