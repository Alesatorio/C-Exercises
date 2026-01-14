#include <iostream>
#include <iomanip> // add fixed >> setprecision () and limit the number of decimals after the point

using namespace std;

int main() {
    
int lenght{}, width{}, height{};
double volume{},finalCost{};
const double baseCost{2.50};

cout << "type the lenght, width and height on this exact sequence: " << endl;
cin >> lenght >> width >> height; 
//static_cast<double>(lenght,width,height); // convert to double

if(lenght>10 || width>10 || height>10){
    cout << "we cant transport your shipping - sizemension exceed" << endl;
}
else{

    finalCost = baseCost;
    volume = lenght * width * height;

    if(volume>500){
        finalCost += finalCost * 0.25;
    }
    else if(volume > 100){
        finalCost += finalCost * 0.10; // increment: finalCost = finalCost + (finalCost*0.10)
    }
    cout << fixed << setprecision(2); // from lib iomanip
    cout << "the volume is " << volume << " and the final cost of the shipping is " << finalCost;

}

    return 0;
}