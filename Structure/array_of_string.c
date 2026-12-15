// Write down a program that defines a structure to 
// store a student's information in a university .Then
// taken N students' information as user input 
// and find grade of each student using a user defined 
// function.N will also be input

typedef struct {
     char name[50];
     int roll;
     double mark;
     char grade ;

}University;
char find_grade(University s){
    if(s.mark>=90) return 'A';
    else if(s.mark>=80) return 'B';
    else if(s.mark>=70) return 'C';
    else if(s.mark>=60) return 'D';
    else return 'F';


}
#include<stdio.h>
int main(){
  printf("Number of students  :       ");
  int n;
  scanf("%d",&n);
  University s[n];
for(int i=0;i<n;i++){
    printf("Enter the mark i'll print  their grade :  ");
    scanf("%lf",&s[i].mark);
    printf("\nStudent No : %d grade is  :  %c\n",i+1,find_grade(s[i]));

}


    return 0;
}