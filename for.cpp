#include <iostream>

using namespace std;

int main() {
    
    /*for(int i {1}, j{5}; i<=5; i++,j++){ // i++ OR i+=1
        cout << i << " x " << j << " = " << (i * j) << "\n";
    }*/
   
    /*for(int i{10}; i<=100; i+=10){
        if(i % 15 == 0){
            cout << i << endl;
        }
    }*/

    //for(int i{1}; i <=100; i+=1){
        //cout << i << ((i % 10 == 0) ? "\n": " ");
        
    //}

    for(int i{9};i>=0; i-=1){
        cout << i << "\n";
    }

    return 0;
}