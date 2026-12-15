// Write down a program that defines a structure  
// to store height of a person. Then taake two persons'
// height as input and find height difference



#include<stdio.h>
typedef struct {
  double height;
}student;
int main(){
    student s1;
    student s2;
    printf("Enter the 1st persons height :  \n");
    scanf("%lf",&s1.height);
    printf("Enter the 2nd persons height :  \n");
    scanf("%lf",&s2.height);
    
    printf("Height difference is : %lf",s1.height>s2.height?(s1.height-s2.height):(-s1.height+s2.height));
    



}