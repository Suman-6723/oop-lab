/*Create a class Student with roll_no, name, and marks. In main() function,
create an array of 3 objects. Use a loop to input data for all three students
and another loop to display them in a table format*/
#include <iostream>
using namespace std;
class Student {
public:
    int roll_no;
    string name;
    float marks;
};
int main() {
    Student students[3];
    // Input data for 3 students
    for (int i = 0; i < 3; i++) {
        cout << "Enter details for student " << i + 1 << ":\n";
        cout << "Roll No: ";
        cin >> students[i].roll_no;
        cout << "Name: ";
        cin >> students[i].name;
        cout << "Marks: ";
        cin >> students[i].marks;
        cout << endl;
    }
    // Display the students in a table format
    cout << "Roll No\tName\tMarks\n";
    for (int i = 0; i < 3; i++) {
        cout << students[i].roll_no << "\t" << students[i].name << "\t" << students[i].marks << endl;
    }
    return 0;
}