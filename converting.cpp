#include <iostream>

using namespace std;

int main() {
    
    const double realPerEur {0.16};
    double numConvert{0}, reais{0};
    
    cout << "enter the value in EUR that you want to convert: ";
    cin >> numConvert;

    reais = realPerEur*numConvert;

    cout << numConvert << "$EUR in Reais is: " << reais;


    return 0;
}