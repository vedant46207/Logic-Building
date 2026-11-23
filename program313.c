#include<stdio.h>
#include<stdlib.h>

void display(int ptr[]){
    printf("%d\n", *ptr) ;

    ptr++;
    printf("%d\n", *ptr) ;

    ptr++;
    printf("%d\n", *ptr) ;
    
    ptr++;
    printf("%d\n", *ptr) ;




}
int main(){
    int Arr[5] = {11,22,51,101,111} ;
    printf("%d\n", Arr) ;
    display(Arr) ;  //sends base address of arr
    return EXIT_SUCCESS;
}