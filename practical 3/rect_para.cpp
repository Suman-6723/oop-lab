/*Create a class Rectangle with data member length and breadth. Write a
parameterized constructor to initialize the data members and method getArea to
find area of a rectangle.*/
#include<iostream>
using namespace std;
class Rectangle
{
    private:
    int length;
    int breadth;
    public:
    Rectangle(int l, int b)
    {
        length=l;
        breadth=b;
    }
    void getArea()
    {
        cout<<"Area of rectangle is: "<<length*breadth<<endl;
    }
};
int main()
{
    Rectangle r(5, 10);
    r.getArea();
    return 0;
}