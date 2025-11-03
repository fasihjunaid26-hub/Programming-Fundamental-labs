#include <iostream>
using namespace std;

int main() {
    float temperature;
    bool bearable;

    cout << "Enter temperature: " ;
    cin >> temperature ;

    bearable = (temperature >= 0 && temperature <= 60);

    cout << "Bearable (1 = yes, 0 = no): " << bearable;

    return 0;
}

