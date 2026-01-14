#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    /*
    int scores[]{10,20,30};
    for (auto score: scores){
    cout << score << endl;
    10
    20
    30
    } */

    vector <double> temperatures {87.99,56.84,23.95};
    double averageTemp{};
    double total{};

    for(auto temp:temperatures){ // auto: compiler recognizes automatically the type of the variable 
        total+=temp; // total = total + temp
    }
    if(temperatures.size()!=0){
        averageTemp = total/temperatures.size();
    }else{
        cout << "not valid";
    }
    cout << fixed << setprecision(1);
    cout << "average temp is: " << averageTemp;

    return 0;
}