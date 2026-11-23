#include<stdio.h>
#include<stdlib.h>

void display(int Arr[], int iLength){
     
    int i = 0 ;
    for( i =0 ; i<iLength; i++){
        printf("%d\n", Arr[i]);
    }
}
int main(){
    int Brr[5] = {11,22,51,101,111} ;
    
    display(Brr, 5) ;  //sends base address of arr along with length of array 
    return EXIT_SUCCESS;
}