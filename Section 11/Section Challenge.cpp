#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

//prototypes
void menu();
void printVec(const vector<int>&vec);
void addNum(vector<int>&vec);
void mean(const vector<int>vec);
void smallest(const vector<int>vec);
void largest(const vector<int>vec);
void find(const vector<int>vec);

// main
int main() {
    char quit;
    bool exit = false;
    vector <int> vec{};

    do{
        char selection;

        cout << "Select the option from Menu (to display the menu type 'C'): \n";
        cin >> selection;
        selection = toupper(selection); // convert to upercase

        if(selection == 'C'){
            menu();
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'P'){
            printVec(vec);
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'A'){
            addNum(vec);

            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'M'){
            mean(vec);
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'S'){
            smallest(vec);
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'L'){
            largest(vec);
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
        else if(selection == 'F'){
            find(vec);
            cout << "Exit: Y/N " << endl;
            cin >> quit;
            quit = toupper(quit);
            if(quit == 'Y'){
                exit = true;
                system("cls");
            }
            else{
                exit = false;
                system("cls");
            }
        }
    
        
    }while(!exit);
    
    return 0;
}
    


// menu
void menu(){
    bool cont = false;
    
    do{
        cout << "P - Print Numbers \n";
        cout << "A - Add Number \n";
        cout << "M - Display Mean of the numbers \n";
        cout << "L - Display the largest number \n";
        cout << "S - Display the smallest number \n";
        cout << "F - To find a number \n";
        cout << "C - Call Menu Again \n";
        cout << "Q - Quit Menu \n";
        cout << "--------------------" << endl;
        
        char s;
        cin >> s;
        s = toupper(s); // convert to upercase

        if(s == 'Q'){ // quit memu
            cont = true;
            system("cls");
        }
        }while(!cont);
    
    }

// display elements from vector
void printVec(const vector<int>&vec){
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
// add number to the vector
void addNum(vector<int>&vec){
    int num{};
    cout << "type the number to add to the list: " << endl;
    cin >> num;
    vec.push_back(num);
}

// calc the mean of the numbers
void mean(vector<int>vec){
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

void smallest(vector<int>vec){
    if(vec.empty()){
        cout << " No data - Vector is Empty \n";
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

void largest(vector<int>vec){
    if(vec.empty()){
        cout << " No data - Vector is Empty \n";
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
void find(vector<int>vec){
    int num{};
    cout << "enter a number to know if its on the list: \n";
    cin >> num;
    for(auto v:vec){
        if(num == v){
            cout << num << " is on the list\n";
        }
        else{
            cout << num << " is not on the list\n";
        }
    }
}