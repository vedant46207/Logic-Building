#include<iostream>
#include<cstdlib>

using namespace std ;
float Average(int Arr[], int iLength){
     
    int i = 0 ;
    int iSum = 0 ;
    float fAvg = 0.0f ;

    for( i =0 ; i<iLength; i++){
        iSum = iSum +Arr[i] ;
    }

    return ((float)iSum/(float)iLength) ; 
}
int summation(int Arr[], int iLength){
     
    int i = 0 ;
    int iSum = 0 ;

    for( i =0 ; i<iLength; i++){
        iSum = iSum +Arr[i] ;
    }
    return iSum ; 
} 
int main(){
    int *ptr = NULL ;
    int iSize = 0 ;
    int iCnt = 0;
    int iRet = 0 ;
    float fRet = 0.0f ; 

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
    iRet = summation(ptr , iSize);
    fRet = Average(ptr , iSize); 

    cout <<"Summation :"<< iRet<<endl ; 
    cout <<"Avgerage :" << fRet <<endl ;

    //step3 : free the memory 
    delete [] ptr ;
    
    return EXIT_SUCCESS ;

}