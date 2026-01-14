#include <iostream>
#include <vector>

using namespace std;

int main() {
    
   /* for(int i=1;i<=10;i++){
        for(int j=1;j<=10;j++){
            cout << i << " X " << j << " = " << i * j << endl;
        }
    cout << "----------------"<< endl;
    } */

    vector <int> vecData{};
    int data;
    
    cout << "how many data do you have? " << endl;
    cin >> data;

    for(int i=1; i<=data; ++i){
        int dataItems;
        cout << "type the item " << i <<": " << endl;
        cin >> dataItems;
        vecData.push_back(dataItems) ;

    }
    cout <<"\n Displaying histogram\n";
    for(auto val : vecData){
        for(int i=1; i<=val; ++i){
            if(i % 5 == 0){
                cout << " * ";
            }
            else{
                cout << "-";
            }
            
        }
    cout << endl;
    }




    return 0;
}