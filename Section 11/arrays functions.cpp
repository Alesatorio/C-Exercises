#include <iostream>
#include <vector>

using namespace std;

void printArray( const int arr[], size_t size); // const to keep the elements inside the array "safe" (don't change it)
void setArray(int arr[], size_t size, int value);

void printArray(const int arr[], size_t size){
    for(size_t i{0}; i < size; i++){
        cout << arr[i] << " "; // just display
    }
    cout << endl;
}

void setArray(int arr[], size_t size, int value){
    for(size_t i{0}; i < size; i++){
        arr[i] = value; // will receive 100
    }
}

int main() {
    
    int array[] {1,2,3,4,5};

    printArray(array, 5); // passing the array and the size of tha array
    setArray(array, 5, 100); // passing the array,the size of tha array and the new values that will be set on the entire array
    printArray(array, 5); // just display

    return 0;
}