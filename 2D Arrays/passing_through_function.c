#include<stdio.h>
void print_Me(int x,int y,int array[x][y]);
void scan_Me(int x,int y,int array[x][y]);

void sum_it(int a,int b,int p[a][b],int q[a][b],int r[a][b] );
void scan_Me(int x,int y,int array[x][y]){
    printf("\n\n\nEnter the array\n\n");
       for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
            scanf("%d",&array[i][j]);
        } 
        
    }
}
void sum_it(int a,int b,int p[a][b],int q[a][b],int r[a][b] )
{
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++)
        r[i][j]=p[i][j]+q[i][j];
    }
}
void print_Me(int x,int y,int array[x][y]){
    for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
            printf("%d ",array[i][j]);
        } 
        printf("\n");
    }
}

int main(){

   int r,c;
   printf("Enter row number :   ");
   scanf("%d",&r);
   printf("Enter column number :  ");
   scanf("%d",&c);
   int arr[r][c],brr[r][c],sum[r][c];
    scan_Me(r,c,arr);
    scan_Me(r,c,brr);
    sum_it(r,c,arr,brr,sum);
    printf("\n\nSum is :  \n\n");
    print_Me(r,c,sum);

    return 0;
}