#include<stdio.h>
#include<stdlib.h>

void display(int *ptr){
    printf("%d\n" ,ptr  ); 

}
int main(){
    int Arr[5] = {10,20,30,40,50} ;
    printf("%d\n", Arr) ;
    display(Arr) ;  //sends base address of arr
    return EXIT_SUCCESS;
}