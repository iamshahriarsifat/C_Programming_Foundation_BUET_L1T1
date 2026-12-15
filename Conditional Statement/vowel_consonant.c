#include<stdio.h>

int main(){

  char t;

  printf("Enter the letter :\n");

  scanf("%c",&t);

  if(t=='a'||t=='e'||t=='i'||t=='o'||t=='u'){

    printf("Vowel");
  }else printf("consonant");



    return 0;
}