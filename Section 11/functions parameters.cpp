#include <iostream>
#include <string>
#include <vector>

using namespace std;

void passByValue1(int num);
void passByValue2(string s);
void passByValue3(vector<string> v);
void printVector(vector<string> v);

void passByValue1(int num){
    num = 1000;
    cout << num << "\n";
}

void passByValue2(string s){
    s = "Changed";
}

void passByValue3(vector <string> v){
    v.clear(); // delete all elements inside vector
}

void printVector(vector<string> v){
    for(auto s : v){
        cout << s << " " << endl;
    }
}



int main() {
    int num {10};
    cout << "num before passbyvalue function is: " << num << endl;
    passByValue1(num); // copy of 10
    cout << "num after passbyvalue function is: " << num << endl; // still 10

    string name{"Frank"};
    cout << "name before passbyvalue function is: " << name << endl;
    passByValue2(name);
    cout << "name after passbyvalue function is: " << name << endl; // still frank

    vector <string> stooges{"Lari", "Mary"};
    cout << "\nstooges before passbyvalue function is: " << endl;
    printVector(stooges);
    passByValue3(stooges);
    cout << "\nstooges after passbyvalue function is: " << endl;
    printVector(stooges);


    return 0;
}

