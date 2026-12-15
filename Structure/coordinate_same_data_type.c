//Write down a program that defines a structure 
//to store x and y coordinates of a point in 
//2-dimensional space.Then take x,y coorninates of
//Two points as user input and find Euclidian distance 
//between them
typedef struct{
   int x;
   int y;
}point;
#include<stdio.h>
#include<math.h>
int main(){
 
      point one;
      point two;
      printf("Enter 1st coordinates x and y \n");
      scanf("%d %d",&one.x,&one.y);
      printf("Enter 2nd coordinates x and y \n");
      scanf("%d %d",&two.x,&two.y);
      
      double distance= sqrt(pow((one.x- two .x),2)+pow((one.y- two .y),2)) ;

      printf("Distance betwwen them is %lf",distance);

    return 0;
}