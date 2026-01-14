#include <iostream>

using namespace std;

int factorial(int num);

int factorial(unsigned long long num){
    if(num == 0){
        return 1;
    }
    else{
        return num * factorial(num-1);
    }
    
}

// unwinding is the action of delete the stack when the value is returned (not manual)

int main() {
    
    cout << factorial(3) << endl;

    /*

    int n{4};
    int result;

    for(int i = 1; i<n; i++ ){ 
        result += n * (n-i);
    }

    cout << result;

    */

    return 0;
}