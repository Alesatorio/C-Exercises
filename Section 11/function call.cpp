#include <iostream>

using namespace std;

int test1(int a, int b);
void test2(int &x, int a , int b); // it´s void because only change the result

int test1(int a, int b){
    int result{};
    result+= a+b;
    test2(result, a, b); // 30,10,20
    return result; // return 60
}

void test2(int &x, int a, int b){
    x+= a+b; // 60
}


int main() {
    int a{10}, b{20}, x{};
    x = test1(a,b);
    cout << x << endl;


    return 0;
}