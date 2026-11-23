#include<stdio.h>
#include<stdlib.h>

int main(){
    float Arr[4] = {0.0f};

    int i = 0 ;
    printf("Enter elements :\n") ;

    for (i =0 ; i<4 ; i++){
        scanf("%f", &Arr[i]);
    }
    printf("Entered numbers are :\n");
    for(i=0 ; i<4 ; i++){
        printf("%f\n", Arr[i]);
    }
    return EXIT_SUCCESS;
}