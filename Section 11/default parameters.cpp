#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

double calcCost(double baseCost = 100.0, double taxRate = 0.6, double shippingCost = 3.5);

void greeting (string name = "Frank", string prefix = "Mr.", string sufix = "");

double calcCost(double baseCost, double taxRate, double shipping){
     return baseCost += (baseCost*taxRate)+shipping;
}

void greeting (string name, string prefix, string sufix){
    cout << "Nice to know you " << prefix + " " + name + sufix << endl;
}



int main() {
    double cost{0};
    cout << fixed << setprecision(2);

    cost = calcCost(100.00, 0.8, 2.0); // will use no defaults
    cout << "cost: " << cost << endl;

    cost = calcCost(100, 0.9); // will use shipping default
    cout << "cost: " << cost << endl; 
    
    cost = calcCost(150); // will use tax and shipping default values
    cout << "cost: " << cost << endl;

    cout << calcCost() << endl; // will use all the default parameters

    greeting("Jones", "Dr.", " M.D");
    greeting("Frank", "Dr.");
    greeting("Miler"); // using default string 'Mr.'

    return 0;
}