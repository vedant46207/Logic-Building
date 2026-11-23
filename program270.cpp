#include<iostream>
using namespace std ;

double Addition (double No1 , double No2 ) {
    double Sum = 0.0 ; 
    Sum = No1 + No2 ; 
    return Sum ; 
}

float Addition (float No1 , float No2 ) {
    float Sum = 0.0 ; 
    Sum = No1 + No2 ; 
    return Sum ; 
}

int Addition (int No1 , int No2 ) {
    int Sum = 0.0 ; 
    Sum = No1 + No2 ; 
    return Sum ; 
}
int main() {

    cout<<Addition(10,11)<<"\n" ;
    cout<<Addition(10.5f,11.3f)<<"\n" ;
    cout<<Addition(10.5,11.3)<<"\n" ;



    return EXIT_SUCCESS;

}