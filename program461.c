#include<stdio.h>
#include<stdlib.h>

void Display(){

    int iCnt =0;
    while(iCnt < 4){

        printf("*\t");

        iCnt ++;

    }
    printf("\n");
}
int main(){

    Display ();
    printf("End of main\n");
    return EXIT_SUCCESS;
}