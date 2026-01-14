#include <iostream>

using namespace std;

int main() {
    bool continuar = true;
    
    do{
        string message;
        cout << "write the message: \n";
        getline(cin, message);
    
        for(size_t i = 0; i < message.length() ; i++){
            for(size_t j = message.length() - i - 1 ; j > 0 ; j--){
	        cout << " ";
            }
            for(size_t k = 0; k <= i; k++){
                cout << message.at(k);    
            }
            for(size_t l = 1 ; l <= i ; l++){ 
                cout << message.at(i-l);
            }
            
            cout << endl;
        }

        char again;
        bool invalid = false;
        
        while(!invalid){
            cout << "\nMake a new piramid? (Y/N)" << endl;
            cin >> again;
            cin.ignore();

            if(again == 'Y' || again == 'y'){
                continuar = true;
                invalid = true;
                system("cls");
            }
            else if(again == 'N' || again == 'n'){
                cout << "\nexiting the program" << endl;
                continuar = false;  
                invalid = true;
                break;
                              
            }
            else{
                cout << "\nInvalid Option, please try again\n";
                invalid = false;
            }
        }
        
    }while(continuar);

    return 0;
}