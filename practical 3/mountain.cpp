/*Create a class Mountain with data members name, height, location, a
constructor that initializes the members to the values passed to it as
parameters, a function called CmpHeightO to compare two heights and
displayInfo() to display the infonnation of the greatest mountain.(without using static functions and comparison)*/
#include <iostream>


using namespace std;

class Mountain {
public:
    // Data members
    string name;
    int height;
    string location;

    // Constructor to initialize the data members
    Mountain(string mName, int mHeight, string mLocation) {
        name = mName;
        height = mHeight;
        location = mLocation;
    }

    // Function to display the mountain's information
    void displayInfo() {
        cout << "Mountain Name: " << name << endl;
        cout << "Height: " << height << " meters" << endl;
        cout << "Location: " << location << endl;
    }

    // Function to compare two mountains and display the tallest one
    void CmpHeight(Mountain m2) {
        if (height > m2.height) {
            cout << "The tallest mountain is:" << endl;
            displayInfo(); // Displays current mountain info if it's bigger
        } else {
            cout << "The tallest mountain is:" << endl;
            m2.displayInfo(); // Displays m2 info if it's bigger
        }
    }
};

int main() {
    // Creating two mountain objects using the constructor
    Mountain m1("Mount Everest", 8848, "Nepal");
    Mountain m2("K2", 86111, "Pakistan");

    // We use m1 just to call the function, and pass both mountains to compare them
    m1.CmpHeight(m2);

    return 0;
}