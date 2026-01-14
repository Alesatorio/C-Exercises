#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
char selection;
vector <int> vec{};

do{

    cout << "P - Print Numbers: \n";
    cout << "A - Add Number: \n";
    cout << "M - Display Mean of the numbers: \n";
    cout << "L - Display the largest number: \n";
    cout << "S - Display the smallest number: \n";
    cout << "Q - Quit: \n";
    cout << "--------------------" << endl;
    
    cin >> selection;

    if(selection == 'p' || selection == 'P'){
        if(vec.empty()){
            cout << "[] - Empty Vector" << endl;
            }
        else{
            cout << "[ ";
            for(auto val: vec){
                cout << val << " ";
            }
            cout << "]" << endl;
        }
        cout << endl;
    }
    else if(selection == 'a' || selection == 'A'){
        int num{};
        cout << "type a number to be add in the vector: ";
        cin >> num;
        bool founded = false;
        for(auto val : vec){
            if(num == val){
                cout << "Invalid number\n";
                founded = true;
                break;
            }
        }
        if(founded == false){
            vec.push_back(num);
        }
    }
    else if(selection == 'M' || selection == 'm'){
        double mean{0.00};
        double sum(0.00);
        if(vec.empty()){
            cout << "Unable to calculate mean - No data" << endl;
        }
        else{
            for(size_t i = 0; i < vec.size(); i++){            
                sum += vec.at(i);
            }
        
            mean = sum / vec.size();
            cout << fixed << setprecision(2);
            cout << "The average of the numbers is: " << mean << endl;
        }       
    }
    else if(selection == 'S' || selection == 's'){
    
        if(vec.empty()){
            cout << "Unable to find - No data\n";
        }
        else {
        int small{0};
        small = vec.at(0);
    
        for(size_t i = 0; i < vec.size(); i++){
            if(vec.at(i) < small){
                small = vec.at(i);
            }
        }
        cout << "The smallest number is: " << small << endl;
        }
    }
    else if(selection == 'L' || selection == 'l'){
        if(vec.empty()){
            cout << "Unable to find - No data\n";
        }
        else{
            int big{0};
            big = vec.at(0);

        for(size_t i = 0; i < vec.size(); i++){
            if(vec.at(i) > big){
                big = vec.at(i);
            }
        }
        cout << "The largest number is: " << big << endl;
        }
    }
    
    else if (selection == 'Q' || selection == 'q'){
        cout << "Exiting the program\n";
    }
    else{
        cout << "Invalid Option\n";
    }


}while(selection != 'Q' && selection != 'q');

    return 0;
}