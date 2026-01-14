#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    /*vector <int> testPontuation {10,9,8};
    cout << "firt number at index 0 is " << testPontuation[0]; //10
    cout << "firt number at index 0 is " << testPontuation.at(1); //9*/
    
    vector <int> task {1,2};
    cout << "im using vector sintax to say that the index zero have: " << task.at(0)
         << " and the number(size) of elements in the vector is: " << task.size();

    cout <<" \nlets update the number os tasks: " << endl;
    cin >> task.at(0);
    cin >> task.at(1);

    cout << "updated number of task is: " << endl 
    << task.at(0) << endl
    << task.at(1) << endl;

    int addTask;

    cout << "write one more task to be added please: " << endl;
    cin >> addTask;

    task.push_back(addTask);
    cout << "now the size of the vector is: " << task.size() << " and the uptaded index are: "
    << task.at(0) << ", " << task.at(1) << ", " << task.at(2);

    vector <vector<int>>movieRatings
    {
        {3,2,3,4}, //first reviewer
        {1,5,2,4}, // second reviewer
        {1,4,5,4}  // third reviewer
    };

    cout << "the ratings of the reviews using vectors sintax" << endl;
    cout << movieRatings.at(0).at(0) << endl; // line zero collumn zero, must be rating 3
    cout << movieRatings.at(0).at(1) << endl; // must be the rating of 2
    
    cout << "the ratings of the reviews using arrays sintax" << endl;
    cout << movieRatings[0][0] << endl; // line zero collumn zero must be the rating of 3
    cout << movieRatings[0][1] << endl; // must be the rating of 2




    return 0;
}