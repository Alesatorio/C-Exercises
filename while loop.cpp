#include <iostream>

using namespace std;

int main() {
    
    bool done = false;
    int num;

    while(!done){
        cout << "enter a number between 1 and 5: ";
        cin >> num;
        if(num <= 1 || num >= 5){
            cout << "not valid, try again \n";
        }
        else{
            cout << "thats right \n";
            done = true; // with done being true, the while loop will break because "!done" will make it false
        }
    }
    
    
    /*int num;
    cout << " enter a positive number - lets start the countdown\n";
    cin >> num;

    while(num > 0){
        cout << num << endl;
        --num;
    }
    cout << "the end"; */
    
    /*
    int num;
    cout << " enter a positive integer to count up to: " << endl;
    cin >> num;

    int i{1};
    while(num>=i){
        cout << i << endl;
        ++i;
    }
    cout << "the end";
    */

    return 0;
}