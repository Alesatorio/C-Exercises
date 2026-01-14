#include <iostream>

using namespace std;

double penny(int n, double penny = 0.01);

double penny(int n, double peny){
    double amount{};
    if(n == 0){
        return amount;
    }
    else{
        amount += peny;
        return penny(n-1, peny*2) + amount;
    }
}

int main() {
    int n{};

    cout << "enter number of days: ";
    cin >> n;
    cout << " the final amount is: " << penny(n); // will use penny default value

    return 0;
}