#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double number;
    cout << "enter a number (double): ";
    cin >> number;

    cout << "The sqrt is: " << sqrt(number) << endl;
    cout << "The cubed root is: " << cbrt(number) << endl;
    cout << "The sine of " << number << " is " << sin(number) << endl;
    cout << "The cosine of " << number << " is " << cos(number) << endl; 

    cout << "the ceil  of the number is: " << ceil(number);
    cout << "the floor of the number is: " << floor(number);

    return 0;
}