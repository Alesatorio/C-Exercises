#include <iostream>
#include <string>

using namespace std;

int main() {
    
    bool continuar = true;

    do{
        string alphabet {"abcdefghijklmnopqrstuvwxyz "}; // index 0 to 26
        string key {"mnopqrstuvwxyzabcdefghijkl "}; // index 0 to 26
        string userMessage, newMessage;
        cout << "write a phrase or a word to encrypt it: " << endl;
        getline(cin, userMessage);
        cout << "------------------\n";
        
        for(size_t i = 0; i < userMessage.length(); i++){
            size_t position;
            position = alphabet.find(userMessage.at(i));
            newMessage += key.at(position);
        }
        cout << "the encrypted message is: " << newMessage << endl;
        cout << "------------------\n";

        for(size_t i = 0; i < newMessage.length(); i++){
            size_t position;
            position = key.find(newMessage.at(i));
            userMessage += alphabet.at(position);
        }
        
        userMessage.erase(newMessage.length()); // if i write "oi" and dont have this line of code, then it will display "oioi"
        cout << "the original message is: " << userMessage << endl;
        cout << "------------------\n";

        char again;
        bool invalid = false;

        while(!invalid){

            cout << "try again (Y/N): " << endl;
            cin >> again;
            cin.ignore();
            
            if(again == 'Y' || again == 'y'){
                continuar = true;
                system("cls");
                invalid = true;
            }
            else if(again == 'N' || again == 'n'){
                cout << "exiting the programn\n";
                continuar = false;
                invalid = true;
                break;
            }
            else{
                cout << "invalid choice\n";
                system("cls");
                invalid = false;
            }
        }
        
    }while(continuar);

    return 0;
}