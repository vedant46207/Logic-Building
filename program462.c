#include<stdio.h>
#include<stdlib.h>

void Display(){

    static int iCnt =0;
    if(iCnt < 4){
        printf("*\t");
        iCnt ++; 
        Display();

    }
}
int main(){

    Display ();
    printf("\n");
    printf("End of main\n");


    return EXIT_SUCCESS;
}