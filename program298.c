#include<stdio.h>
#include<stdlib.h>
int main(){
    int No = 14 ; 
    int Ans = 0 ; 
    Ans = ~No ; 


    printf("%u\n", Ans );  //4294967281(unsigned )
    
    return EXIT_SUCCESS ; 

}