/*Create a class Rectangle with data member length and breadth. Write a
default constructor to initialize the data members and method getAreat to
find area of a rectangle.*/
#include<iostream>
using namespace std;
class Rectangle
{
    private:
    int length;
    int breadth;
    public:
    Rectangle()
    {
        length=2;
        breadth=3;
    }
    void getArea()
    {
        cout<<"Area of rectangle is: "<<length*breadth<<endl;
    }
};
int main()
{
    Rectangle r;
    r.getArea();
    return 0;
}