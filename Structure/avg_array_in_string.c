// Write down a program that defines a structure to 
// store a student's information in a university .Then
// taken N students' information as user input 
// and find average mark using a user defined 
// function.N will also be input
#include<stdio.h>
typedef struct {
     char name[50];
     int roll;
     double mark;
     char grade ;

}University;

double average(University s[],int p){
    int sum=0;
     for(int i=0;i<p;i++){
    
    scanf("%lf",&s[i].mark);
    sum+=s[i].mark;
}
return sum/p;
}

int main(){
  printf("Number of students  :       ");
  int n;
  scanf("%d",&n);
  University s[n];
 

  printf("average is :  %lf",average(s,n));
    return 0;
}