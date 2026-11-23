#include<stdio.h>
#include<stdlib.h>

int main(){
    int Arr[4] = {0};

    int i = 0 ;
    printf("Enter elements :\n") ;

    for (i =0 ; i<4 ; i++){
        scanf("%d", &Arr[i]);
    }
    printf("Entered numbers are :\n");
    for(i=0 ; i<4 ; i++){
        printf("%d\n", Arr[i]);
    }
    return EXIT_SUCCESS;
}