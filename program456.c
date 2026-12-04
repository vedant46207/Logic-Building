
#include<stdio.h>
#include<stdlib.h>
/*
to convert code from iternation to recurssion best way is to write first in while 

*/
void Display(){

    int iCnt =0;//auto (automatic storage class)

    printf("Jay Ganesh... %d\n",iCnt );
    iCnt ++;
    Display(); //segmetation fault 

}


int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}