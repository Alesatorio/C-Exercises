#include <iostream>

using namespace std;

int sum(int num);

int sumNum(int num){ // 321
    int sum{};

    if(num == 0){
        return sum;
    }
    else{
        sum += num%10;
        return sumNum(num/10) + sum;
    }
    
    /*if(num != 0 || num < 0){
        sum += num%10;
        return sumNum(num/10) + sum;
    }
    else{
        return sum;
    }
    */
}


int main() {
    
    int num;
    cin >> num;
    cout << " the sum of the individual numbers is: " << sumNum(num);
    
    
    /*int sum, num{4312};

    sum = num%10;
    num = num/10;
    cout << sum << endl;
    cout << num << endl;
    cout << num%10 << endl;
    
    */

    return 0;
}