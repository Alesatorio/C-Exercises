#include <iostream>
#include <vector>
#include <string>

using namespace std;

void print(int);
void print(double);
void print(string s);
void print(string s, string v);
void print(vector<string> vec);

void print(int num){
    cout << "printing int: " << num << endl;
}

void print(double num){
    cout << "printing double: " << num << endl;
}

void print(string s){
    cout << "printing string: " << s << endl;
}

void print(string s, string v){
    cout << "printing 2 strings: " << s + " " + v;
    cout << endl;
}

void print(vector<string> v){
    cout << "Printing vector: ";
    for(auto s : v){
        cout << s + " "; // reminds me python
    }
    cout << endl;
}

int main() {
    //int
    print(100);
    print('A'); // will converted to integer and then display 65

    // double
    print(130.2);
    print(110.8F); // will convert float to double

    //string
    print("C-Style String"); // C Style String is converted to C++ String
    string s{"C+ String"}; // C++ string object
    print(s);
    print("C- Style String", s); // first argument is converted to C++ string

    //vector
    vector<string> threeNames{"Lars", "Kirk", "James"};
    print(threeNames);
    threeNames.push_back("Clif");
    print(threeNames);

    return 0;
}