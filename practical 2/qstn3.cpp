/*WAP that has a class named Book with data members (name, no_of pages,
anthor and price) and member function setinfo( and display_info0 and call
the class with object b in the main function.
*/
#include<iostream>
using namespace std;    
class Book
{
    public:
    string name;
    int no_of_pages;
    string author;
    float price;
    
    void setInfo()
    {
        cout<<"Enter book name: ";
        getline(cin, name);
        cout<<"Enter number of pages: ";
        cin>>no_of_pages;
        cin.ignore(); // To ignore the newline character after reading an integer
        cout<<"Enter author name: ";
        getline(cin, author);
        cout<<"Enter price: ";
        cin>>price;
    }
    
    void displayInfo()
    {
        cout<<"\nBook Information:\n";
        cout<<"Name: "<<name<<endl;
        cout<<"Number of Pages: "<<no_of_pages<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Price: "<<price<<endl;
    }
};
int main()
{
    Book b;
    b.setInfo();
    b.displayInfo();
    return 0;
}