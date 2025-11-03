#include <iostream>
using namespace std;

int main() 
{
    int a, b , formula1 , formula2 ;

    
    cout << "Enter first number a : " ;
    cin >> a;

    cout << "Enter second number b : " ;
    cin >> b ;

   formula1 = a * a + 2 * a * b + b * b ;   
   formula2 = a * a - 2 * a * b + b * b ;   

    cout << "Results:" << endl ;
    cout << "(a + b)^2 = " << formula1 << endl ;
    cout << "(a - b)^2 = " << formula2 << endl ;

    return 0;
}

