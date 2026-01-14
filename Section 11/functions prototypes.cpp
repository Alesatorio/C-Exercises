#include <iostream>

using namespace std;
//prototypes

void areaCircle();
void volumeCylinder();
double calcAreaCircle(double radius);
double calcVolumeCylinder( double radius, double height);

const double pi{3.14159};

int main() {
    
    areaCircle();
    volumeCylinder();

    return 0;
}

double calcAreaCircle(double radius){ // "new" var that will pass only the value. the name dont matter(only the TYPE of the value), but its used to documentation purposes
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
    cout << "enter the radius of the cylinder: " << endl;
    cin >> radius;
    cout << "enter the height: " << endl;
    cin >> height;
    cout << "the volume os the cylinder with radius " << radius << " and height " << height << " is " << calcVolumeCylinder(radius, height);

}