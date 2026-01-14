#include <iostream>

using namespace std;

int main() {
    
    char grade;
    cout << "what grade do you expect?";
    cin >> grade;

    switch(grade){
    case 'a':
    case 'A':
        cout << "You need to study hard";
        break;
    case 'b':
    case 'B':
        cout << "You need to focus to get this B";
        break;
    case 'c':
    case 'C':
        cout << "You can get better grades,for sure!";
        break;
    case 'd':
    case 'D':
        cout << "Cmon man, just a D? OK";
        break;
    case 'F':
    case 'f':
    {
        char confirm;
        cout << "are you are that an F is fine? (Y/N)";
        cin >> confirm;
        if(confirm == 'Y' || confirm == 'y'){
            cout << "ok, be fine with an F then";
        }else if(confirm == 'N' || confirm == 'n'){
            cout << "sure, then go study";
        }else{
            cout << "invalid character";
        }
        break;
    }

    default: 
    cout << "sorry not a valid grade";

    }

    /*its possible to use switch with "enum"
    
    enum direction{left, right,up, down};
    direction heading {left};

    switch(direction){
        case left:
            cout << going left;
            break;
        case right>
            cout << going right;
            break;
        default:
            cout << "ok";
            break;
    }
    */ 
    
    return 0;
}