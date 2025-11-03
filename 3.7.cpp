#include <iostream>
using namespace std;

int main() 
{
    int age;
    float purchase;
    bool eligible;

    cout << "Enter customer's age: ";
    cin >> age;

    cout << "Enter total purchase amount (in PKR): ";
    cin >> purchase;

    eligible = (age > 50 || purchase > 20000);

    cout << "Eligible for discount (1 = Yes, 0 = No): " << eligible;

    return 0;
}

