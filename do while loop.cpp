#include <iostream>

using namespace std;

int main() {
    char selection;

    do{
        cout << "1- do this\n";
        cout << "2- do that\n";
        cout << "Q- QUIT\n";
        cout << "\nEnter your selection: ";
        cin >> selection;
        if(selection == '1'){
            cout << "you typed one\n";
        }
        else if(selection == '2'){
            cout << "you typed two\n";
        }
        else{
            cout << "unknow answer, try again" << endl;
        }
    }while(selection != 'q' && selection != 'Q');
    
    cout << "\ngoodbye dude";

    return 0;
}