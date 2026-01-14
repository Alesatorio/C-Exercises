#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    
    vector <string> v{"oie"};

    cout << v.at(0); // e
    cout << v.size();
    string hi{"HELLO"};
    cout << hi.at(4);

    return 0;
}