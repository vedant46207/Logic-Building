#include<iostream>
using namespace std ;


class Arithmatic {
    public :
        int No1 ;
        int No2 ; 

        Arithmatic(double A, double B) {
            No1 = A ;
            No2 = B ; 

        }
        
        double Addition (){
            double Ans ;
            Ans = No1 + No2 ; 
            return Ans ; 

        }
};


int main() {
    Arithmatic aobj1(10.6,11.5); 
    Arithmatic aobj2(20.7,2.5); 


    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";


    return EXIT_SUCCESS;

}