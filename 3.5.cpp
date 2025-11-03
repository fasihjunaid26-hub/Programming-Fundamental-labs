#include <iostream>
using namespace std;

int main()
 {
    int x, y;
    bool equal, greater, less, greaterOrEqual, lessOrEqual;

    cout << "Enter first number x: ";
    cin >> x;

    cout << "Enter second number y: ";
    cin >> y;



  
    cout << "Results:" << endl ;
    cout << "x == y : " <<  (x == y) << endl;
    cout << "x > y  : " << (x > y) << endl;
    cout << "x < y  : " << (x < y) << endl;
    cout << "x >= y : " << (x >= y) << endl;
    cout << "x <= y : " << (x <= y) << endl;

    return 0;
}

