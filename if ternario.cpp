#include <iostream>

using namespace std;

int main() {
    
int num1,num2;

cout << "enter two diferent numbers: ";
cin >> num1 >> num2;

if(num1!=num2){
    cout << "Smallest number: " << ((num1<num2) ? num1 : num2) << endl;
    cout << "Largest number: " << ((num1>num2) ? num1 : num2) << endl;
}else{
    cout << "the numbers are equal, try again";
}

    return 0;
}