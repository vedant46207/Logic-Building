
#include<stdio.h>
#include<stdlib.h>
void Display(){

    static int iCnt =0;
//static here is storage clss
    printf("Jay Ganesh... %d\n",iCnt );
    iCnt ++;
    Display(); //segmetatioault 
//output same as last program
}
//if local varibale is auto then its memory is allocatred iin stack *******
//static local varibale preserves the values across funciton calls

int main(){
    
    
    Display();

    return EXIT_SUCCESS;
}