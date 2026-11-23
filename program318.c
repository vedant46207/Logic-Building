#include<stdio.h>
#include<stdlib.h>

void display(int ptr[]){
     
    int i = 0 ;
    for( i =0 ; i<7; i++){
        printf("%d\n", *(ptr+i));
    }
}
int main(){
    int Arr[7] = {11,22,51,101,111,121,151} ;
    printf("%d\n", Arr) ;
    display(Arr) ;  //sends base address of arr
    return EXIT_SUCCESS;
}