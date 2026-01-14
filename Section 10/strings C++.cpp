#include <iostream>
#include <string>

using namespace std;

int main() {
string s1 = {"The secret word is Boo\n"};
string word;

cout << "enter the word that you want to know where is it: \n";
cin >> word;
size_t position = s1.find(word);

if(position != string::npos ){
    cout << "word: " << word << " at position " << position;
}
else{
    cout << "sorry " << word << "not found " << endl;
}

/*
string name;
getline (cin, name);
cout << name.erase(2,1); // starts at index 2 and erase 1 character
cout << name.substr(0,5); name(paulo henrique) has 14 characters. then this will display from index 0 five letters ex: "paulo"
*/


/*
string s1 = "Hello im gay haha";
cout << s1.find("Hello") << endl; // find the position index
cout << s1.erase(0,4) << endl; // index start´s at 0 and then erase 4 characters
cout << s1.length() << endl;
s1 += " James"; // concatoned method of C++ strings
cout << s1;
*/

/*string s1{"Ruela"};
for( auto lett : s1){
 cout << lett << endl;
 }*/
 
/*
string s2{"OTARI"};
string s3{s2, 0, 2};
string s6{3, 'X'};
cout << s3;
*/  

/*
string s1,s2;
s1 = "Fuck yeah";
s2 = {"dude"};
s2 = s1; // no longer contain "dude", just "fuck yeah"
cout << s2;
*/

/*
string part1{"C++"};
string part2{"is a powerfull language"};
string sentence = part1 + " " + part2 + " !!! "; // C++ is a powerfull language
*/

//string s1{"RUELA"};
//cout << s1[0] << endl; // cout << s1.at(0) also possible // display "R"


    return 0;
}