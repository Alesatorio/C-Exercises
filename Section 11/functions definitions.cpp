#include <iostream>

using namespace std;
const double pi{3.14159};

double calcAreaCircle(double radius){ // new var that will pass only the value
    return pi * radius * radius;
}

double calcVolumeCylinder( double radius, double height){
    return pi * radius * radius * height;
}

void areaCircle(){
    double radius{};
    cout << "enter the radius of the circle: " << endl;
    cin >> radius;
    cout << "the area of the circle with radius " << radius << " is " << calcAreaCircle(radius) << endl;
}

void volumeCylinder(){
    double radius{}, height{};
    cout << "enter the radius: " << endl;
    cin >> radius;
    cout << "enter the height: " << endl;
    cin >> height;
    cout << "the volume os the cylinder with radius " << radius << " and height " << height << " is " << calcVolumeCylinder(radius, height);

}

int main() {
    
    areaCircle();
    volumeCylinder();
    
    return 0;
}