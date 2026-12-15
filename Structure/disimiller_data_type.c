//Create a stucture named Student that has name,roll,mark
//and grade as members. Assume appropriate types and size
//of member. Write a program using structure to read and display
//the data entered by the user. Find his/her grade using a user
// defined function

typedef struct{
    char name[50];
    int roll;
    float mark;
    char grade;
}Student;

#include<stdio.h>
char grade_find(Student s){
 if(s.mark>=90) return 'A';
 else if(s.mark>=80) return 'B';
 else if(s.mark>=70) return 'C';
 else if(s.mark>=60) return 'D';
 else return 'F';
}


int main(){

  Student s1;
  printf("Enter the students name  :  \n");
  scanf("%s",s1.name);
  printf("Enter the students roll  :  \n");
  scanf("%d",&s1.roll);
  printf("Enter the students mark  :  \n");
  scanf("%f",&s1.mark);
   s1.grade=grade_find(s1);

  printf(" Students grade is : %c",s1.grade);



    return 0;
}