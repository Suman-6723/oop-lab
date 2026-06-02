/*WAP to create class Addition with public data members nl and n2 and
member function getSum(). Create an object 'a' that access data members
nl and n2 to initialize value and getSum() to display sum and average*/
#include<iostream>
using namespace std;
class Addition{
    public:
    int n1,n2;
    void getSum()
    {
        int sum = n1 + n2;
        float average = sum / 2.0;
        cout<<"Sum: "<<sum<<endl;
        cout<<"Average: "<<average<<endl;
    }
};
int main()
{
    Addition a;
    cout<<"Enter two numbers: ";
    cin>>a.n1>>a.n2;
    a.getSum();
    return 0;
}