#include <iostream>
#include <vector>
#include <string>

using namespace std;

void passRef1(int &num);
void passRef2(string &s);
void passRef3(vector<string> &vec);
void printVec( const vector<string> &vec);

void passRef1(int &num){
    num = 100;
}
void passRef2(string &s){
    s = "Horse";
}
void passRef3( vector<string> &s){
    for(size_t i{0}; i<s.size(); i++){
        s.at(i) = "OOOO";
    }
}
void printVec(const vector<string> &ps){
    for(size_t i{0}; i<ps.size(); i++){
        cout << ps.at(i);
    }
    cout << endl;
}

int main() {
    
    // before

    int ref1{10};
    string ref2{"yea"};
    vector<string> v{"dude"};

    cout << ref1 << endl;
    cout << ref2 << endl;
    printVec(v);

    // after

    passRef1(ref1); // now is 100
    passRef2(ref2); // now is Horse
    passRef3(v); // make "dude" receive "OOOO"
    
    cout << ref1 << endl;
    cout << ref2 << endl;
    printVec(v); // display "OOOO"

    return 0;
}