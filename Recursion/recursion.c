#include<stdio.h>
void printme(int count){
    if(count==0) return ;
    printf("Hello World\n");
    printme(count-1);
    printf("Biday Prithibi\n");
}
int main(){
  printme(2);

}