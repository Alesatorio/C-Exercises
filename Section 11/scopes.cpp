#include <iostream>
using namespace std;

int num{300}; // global var

void localExample(int x);
void globalExample();
void staticExample();

void localExample(int num){
    int x{1000};
    cout << "local num is: " << x << "\n";
    cout << "parameter num is: " << num << "\n";
    num = x;
    cout << "num is now: " << num << " (will 'die' when the function end)";
    cout << "\n-------------------------------------\n";

}

void globalExample(){
    cout << "global var num is: " << num;
    num*=2;
    cout << "\nthe global var after the change is: " << num;
}

void StaticExample(){
    static int num{100};
    cout << "static var num is: " << num;
    num*=2;
    cout << "\nthe static var num after the change is: " << num;
    // when I call the function again, num will be 200, and if I call it again it´ll be 400 (this is the pattern)
    // the "static" behavies like a global var because it retains the value, but its in local scope
}

int main() {
    
    int num{100};
    cout << num << endl;
    {
        int num{25};
        cout << "inner num (local num scope) is: " << num << endl;
    }
    cout << "local num in main still  " << num;
    cout << "\n-------------------------------------\n";
    localExample(10);
    globalExample();
    globalExample(); // if i call the function again global num still 600 and will become 1200

    return 0;
}
