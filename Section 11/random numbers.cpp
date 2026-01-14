#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
    int randomNum, min{1}, max {6};
    cout << RAND_MAX << endl;
    srand(time(nullptr)); // make the sequence random too

    for(size_t i{1}; i<=10; ++i){
        randomNum = rand()% max + min; // will generate random sequence of numbers from 1 to 6
        cout << randomNum << endl;
    }

    return 0;
}