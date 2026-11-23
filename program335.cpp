#include<iostream>
#include<cstdlib>

using namespace std ; 
int main(){
    int *ptr = NULL ;
    int iSize = 0 ;
    int iCnt = 0;

    cout <<"Enter number of elements :"; 
    cin >> iSize ; 

    //step 1 : Allocate memory 
    ptr = new int[iSize];   // ptr = (int *)malloc(sizeof(int)*iSize)

    //step 2: use the memory 
    cout <<"Enter elements of array :\n"; 
    for(iCnt = 0; iCnt <iSize; iCnt++){
        cin >> ptr[iCnt] ; 
    }
    cout << "Element of the array are :\n" ;

    for(iCnt = 0 ; iCnt < iSize; iCnt++){
        cout << ptr[iCnt] << endl ;
    }

    //step3 : free the memory 
    delete [] ptr ;
    
    return EXIT_SUCCESS ;

}