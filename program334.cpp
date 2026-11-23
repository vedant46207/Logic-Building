#include<iostream>
#include<cstdlib>

using namespace std ; 
int main(){
    int *ptr = NULL ;
    int iSize = 0 ;

    cout <<"Enter number of elements :"; 
    cin >> iSize ; 

    //step 1 : Allocate memory 
    ptr = new int[iSize];   // ptr = (int *)malloc(sizeof(int)*iSize)

    //step 2: use the memory 

    //step3 : free the memory 
    delete [] ptr ; // using [] mean all elements 
    
    return EXIT_SUCCESS ;

}