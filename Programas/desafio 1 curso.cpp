#include <iostream>

using namespace std;
int main() {

    int smallRooms{0}, largeRooms{0};
    const int monthDays{30};
    const double tax{0.06}, smallRoomPrice{25.0}, largeRoomPrice{35.0};


    cout << "hello to frank limpezas";
    cout << "\nhow many small rooms would you like to clean mi frinedo?";
    cin >> smallRooms;

    cout << "\nhow many large rooms would you like to clean mi friendo?";
    cin >> largeRooms;

    cout << "================================================" << endl;

    cout << "\nNumber os large rooms: " << smallRooms;
    cout << "\nNumber os large rooms: " << largeRooms;
    cout << "\nprice per small room: " << smallRoomPrice;
    cout << "\nprice per largue room: " << largeRoomPrice;
    
    double totalSmallRoomsPrice = smallRooms * smallRoomPrice;
    double totalLargueRoomsPrice = largeRooms * largeRoomPrice;
    
    cout << "\n================================================" << endl;
    
    cout << "\ncost (without taxes): " << totalSmallRoomsPrice + totalLargueRoomsPrice;
    cout << "\ntax: " << (totalLargueRoomsPrice + totalSmallRoomsPrice) * tax;
    
    cout << "\n================================================" << endl;
    
    cout << "\ntotal cost with taxes: " << (totalLargueRoomsPrice + totalSmallRoomsPrice) + ((totalLargueRoomsPrice + totalSmallRoomsPrice) *tax);
    cout << "\nthis price is valid for " << monthDays << "days";

    return 0;
}