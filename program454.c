
#include<stdio.h>
#include<stdlib.h>
/*
to convert code from iternation to recurssion best way is to write first in while 

*/
void Display(){

    int iCnt =0;
    if(iCnt <3){
        printf("Jay Ganesh \n");
        iCnt ++;
        Display();
    }

}


int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}