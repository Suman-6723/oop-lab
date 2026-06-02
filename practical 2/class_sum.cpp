/*. WAP to create class Addition with public data members nl and n2 and
member function getSum(). Create an object 'a' that access getSum() which
input two integers from user and display sum and average on screen.     */
#include<iostream>
using namespace std;
class Addition
{
    public:
    int n1,n2;
    void getSum()
    {
        cout<<"Enter two numbers: ";
        cin>>n1>>n2;
        int sum = n1 + n2;
        float average = sum / 2.0;
        cout<<"Sum: "<<sum<<endl;
        cout<<"Average: "<<average<<endl;
    }
};
int main()
{
    Addition a;
    a.getSum();
    return 0;
}