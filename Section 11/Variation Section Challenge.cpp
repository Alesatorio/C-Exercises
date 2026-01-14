#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

//prototypes
void menu();
void printVec(const vector<int>vec);
void addNum(vector<int>&vec);
void mean(const vector<int>&vec);
void smallest(const vector<int>&vec);
void largest(const vector<int>&vec);
void find(const vector<int>&vec);
void waitAndPause();

// main function
int main() {
    char selection;
    vector <int> vec{};

    do{
        menu();
        cout << "Select the option from Menu:  \n";
        cin >> selection;
        selection = toupper(selection); // convert to upercase

        
        if(selection == 'P'){
            printVec(vec);
             
        }
        else if(selection == 'A'){
            addNum(vec);  
        }
        else if(selection == 'M'){
            mean(vec);             
        }
        else if(selection == 'S'){
            smallest(vec);                       
        }
        else if(selection == 'L'){
            largest(vec);
        }
        else if(selection == 'F'){
            find(vec);          
        }
        else if(selection == 'Q'){
            cout << "Exiting programn \n";
        }
        else{
            cout << "Invalid option, please try again \n";
            
        }
        
        // clean the screen
        if(selection != 'Q'){
            waitAndPause();
            system("cls");             
        }
        
    }while(selection != 'Q');
    
    return 0;
}
    


//  display menu
void menu(){
    
    cout << endl;
    cout << "P - Print Numbers \n";
    cout << "A - Add Number \n";
    cout << "M - Display Mean of the numbers \n";
    cout << "L - Display the largest number \n";
    cout << "S - Display the smallest number \n";
    cout << "F - To find a number \n";
    cout << "Q - Quit Programn \n";
    cout << "--------------------" << endl;   
    
}

// displays the elements of the list
void printVec(const vector<int>vec){
    if(vec.empty()){
        cout << " No data - Vector is Empty \n";
    }
    else{
        cout << "[ ";
        for(auto a:vec){
            cout << a << " ";
        }
        cout << "]";
    }
    cout << endl;
}
// add number to the list
void addNum(vector<int>&vec){
    int num{};
    cout << "type the number to add to the list: " << endl;
    cin >> num;
    vec.push_back(num);
}

// calc the mean of the numbers inside the list
void mean(const vector<int>&vec){
    if(vec.empty()){
        cout << " No data - Vector is Empty \n";
    }
    else{
        double average{};
        double nums{};
        for(auto v:vec){
            nums+=v;
        }
        average = nums/vec.size();
        cout << "the mean is: " << average << endl;
    }
    
}

// display the smallest number at the vector

void smallest(const vector<int>&vec){
    if(vec.empty()){
        cout << "No data - Vector is Empty \n";
    }
    else{
        int smallest{};
        smallest = vec.at(0);
        for(size_t i{0}; i<vec.size(); i++){            
            if(vec.at(i) < smallest){
                smallest = vec.at(i);
            }
        }
        cout << "the smallest number is " << smallest << endl;
    }
}

// display the smallest number at the vector

void largest(const vector<int>&vec){
    if(vec.empty()){
        cout << "No data - Vector is Empty \n";
    }
    else{
        int largerst{};
        largerst = vec.at(0);
        for(size_t i{0}; i<vec.size(); i++){            
            if(vec.at(i) > largerst){
                largerst = vec.at(i);
            }
        }
        cout << "the largest number is " << largerst << endl;
    }
}

// confirms if there is a specific number on the list

void find(const vector<int>&vec){ 
    if(vec.empty()){
        cout << "No Data - Vector is Empty \n";
    }
    else{
        int num{};
        bool found = false;
        cout << "enter a number to know if its on the list: \n";
        cin >> num;
     
        for(auto v:vec){
            if(num == v){
                cout << num << " is on the list\n";
                found = true;
                break;
            }
        }
        
        if(found){
            cout << " this num is on the list\n";
        }
        if(found == false){
            cout << " this num is not on the list\n";
        }
    }
}
// exclude the enter that was in the buffer and then get a new one (the user can read before the screen clean)
void waitAndPause(){
    cout << "Press any button to continue";
    cin.ignore(); // clears the Enter that left in the memory
    cin.get();    // wait you to enter again
}