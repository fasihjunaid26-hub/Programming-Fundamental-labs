#include <iostream>
using namespace std;

int main() 
{
    int a, b, c, d ;

    cout << "Enter value of a: " ;
    cin >> a;
    cout << "Enter value of b: " ;
    cin >> b;
    cout << "Enter value of c: " ;
    cin >> c;
    cout << "Enter value of d: " ;
    cin >> d;

    cout << "Results:" << endl ;
    
    cout << " Result : a + b * c / d = " << a + b * c / d << endl ;
    cout << "Result : (a + b) * c / d = " << (a + b) * c / d << endl ;
    cout << "Result : ((a + b) * c) / d = " << ((a + b) * c) / d << endl ;
    cout << "Result : (a + b) * (c / d) = " << (a + b) * (c / d) << endl ;
    cout << "Result : a + (b * c) / d = " << a + (b * c) / d << endl ;

    return 0;
}

