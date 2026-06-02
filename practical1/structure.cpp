//to ask name age and salary from n user and display it without structure
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of user: ";
    cin>>n;
    string name[n];
    int age[n];
    float salary[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter name, age and salary of user "<<i+1<<": ";
        cin>>name[i]>>age[i]>>salary[i];
    }
    cout<<"User details: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Name: "<<name[i]<<" Age: "<<age[i]<<" Salary: "<<salary[i]<<endl;
    }
    return 0;
}


