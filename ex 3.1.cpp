#include <iostream>
using namespace std;

int main() 
{
    int n ;      
    int hundered , tens , ones ; 

   
    cout << "Enter a three-digit number: " ;
    cin >> n;

   
    ones = n % 10 ;         
    tens = (n / 10) % 10 ;  
    hundered = (n / 100) % 10 ; 

    cout << "Hundreds place: " << hundered << endl ;
    cout << "Tens place: " << tens << endl ;
    cout << "Ones place: " << ones << endl ;

    return 0;
}

