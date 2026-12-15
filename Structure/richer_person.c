// Write down a program that defines a structure
// to store information  of a Bank Account .
// Then take name and balance of two persons as
// user input find the richer person

typedef struct{
   char name[50];
    double balance;
}account;
#include<stdio.h>
int main(){
    account person1;
    account person2;
    printf("Enter the name of 1st person: \n");
    gets(person1.name);
    printf("Enter his/her balance :  \n");
    scanf("%lf",&person1.balance);
    getchar(); 
    // <--- JUST ADD THIS LINE to eat the leftover Enter key!
    printf("Enter the name of 2nd person: \n");
    gets(person2.name);
    printf("Enter his/her balance :  \n");
    scanf("%lf",&person2.balance);


   printf("Richer person is :  Mr. %s",person1.balance>person2.balance?person1.name:person2.name);


}