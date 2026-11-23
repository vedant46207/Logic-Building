#include<stdio.h>
#include<stdlib.h>

int main(){
    int arr[4] = {0};
    int i = 0 ;
    printf("Enter the elements of array :"); 

    scanf("%d", &arr[0]);
    scanf("%d", &arr[1]);
    scanf("%d", &arr[2]);
    scanf("%d", &arr[3]);

    printf("Entered elements are: \n"); 
    for (i =0 ; i<= 3; i++){
        printf("%d\n", arr[i]); 
    }

    return EXIT_SUCCESS ;
}