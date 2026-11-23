#include<iostream>
using namespace std ;

double Addition (double iNo1 , double iNo2 ) {
    double iSum = 0.0 ; 
    iSum = iNo1 + iNo2 ; 
    return iSum ; 
}
int main() {

    double iValue1 = 0.0 ; 
    double iValue2 = 0.0 ;

    double iRet = 0.0 ; 
    cout <<"Enter first number :\n" ;
    cin >> iValue1 ; 

    cout <<"Enter second  number :\n" ;
    cin >> iValue2 ;

    iRet = Addition(iValue1, iValue2 ) ;

    cout << "Addition of numbers is :" << iRet<<"\n" ; 


    return EXIT_SUCCESS;

}