
#include<stdio.h>
#include<stdlib.h>
/*
static variable is not initialized twice 
only once 

if i write :

static int iCnt =0 ;
iCnt =1; 

then in the second line will again act as auto

*/
void Display(){

    static int iCnt =0; //issue resovled due to static storage class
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