#include<stdio.h>

int main(){

  char ch;

  printf("Enter the letter :  \n");

  scanf("%c",&ch);

  switch(ch){

    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u': 
      printf("Vowel\n");
      break;
    default :
      printf("Consonant\n");

  }


    return 0;
}