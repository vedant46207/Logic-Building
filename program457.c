
#include<stdio.h>
#include<stdlib.h>
/*
to convert code from iternation to recurssion best way is to write first in while 

*/
void Display(){

    auto int iCnt =0;

    printf("Jay Ganesh... %d\n",iCnt );
    iCnt ++;
    Display(); //segmetatioault 
//output same as last program
}


int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}