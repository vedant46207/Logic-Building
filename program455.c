
#include<stdio.h>
#include<stdlib.h>
/*
to convert code from iternation to recurssion best way is to write first in while 

*/
void Display(){

    printf("Jay Ganesh... \n");
    Display(); //segmetation fault 

}


int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}