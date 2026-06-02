/*Create a class Person with data member Name, age, address and
citizenship number. Write a constructor to initialize these valucs. Assign
citizenship number if the age of a person is greater than 16 otherwise assign
zero to citizenship number. Also create function to display the values.*/
#include<iostream>
using namespace std;
class Person{
    private:
    string name;
    int age;
    string address;
    int citizenship_number;
    public:
    Person(string n, int a, string ad) {
        name = n;
        age = a;
        address = ad;
        if(age > 16) {
            citizenship_number = 123456; // Example citizenship number
        }
        else {
            citizenship_number = 0;
        } }
       void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << "Citizenship Number: " << citizenship_number << endl;
    }};
int main(){
    Person person1("Alice", 20, "123 Main St");
    Person person2("Bob", 15, "456 Elm St");
    cout << "Person 1 Details:" << endl;
    person1.display();
    cout << "\nPerson 2 Details:" << endl;
    person2.display();
    return 0;
}