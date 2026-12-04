//recurssion --> calling same function from the same function itself 
/*
reccusive thinking part is part of ds
internally uses OS stack(curnell stack) (thats why ds) 


context stack --> (audio)12.30 - 17

*/


#include<stdio.h>
#include<stdlib.h>
//sequencing

void Display(){
    printf("Jay Ganesh\n");
    printf("Jay Ganesh\n");
    printf("Jay Ganesh\n");
}


int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}