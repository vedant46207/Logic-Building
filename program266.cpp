#include<iostream>
using namespace std ;

float Addition (float iNo1 , float iNo2 ) {
    float iSum = 0.0f ; 
    iSum = iNo1 + iNo2 ; 
    return iSum ; 
}
int main() {

    float iValue1 = 0.0f ; 
    float iValue2 = 0.0f ;

    float iRet = 0.0f ; 
    cout <<"Enter first number :\n" ;
    cin >> iValue1 ; 

    cout <<"Enter second  number :\n" ;
    cin >> iValue2 ;

    iRet = Addition(iValue1, iValue2 ) ;

    cout << "Addition of numbers is :" << iRet<<"\n" ; 


    return EXIT_SUCCESS;

}