/*Write a class Time with three integers attributes hour, minute and second.
The class must have default and parameterized constructors. The class
should display method Time in "hour ; minute : second" format. add both time of two objects donot add that 60 minute convert to 1 hour just add both 60 min and 30 is 90 minute like that  */
#include<iostream>
using namespace std;
class Time{
    private:
    int hour;
    int minute;
    int second;
    public:
    Time(){
        hour=0;
        minute=0;
        second=0;
    }
    Time(int h,int m,int s){
        hour=h;
        minute=m;
        second=s;
    }
    void display(){
        cout<<hour<<" : "<<minute<<" : "<<second<<endl;
    }
    Time add(Time t){
        Time temp;
        temp.hour=hour+t.hour;
        temp.minute=minute+t.minute;
        temp.second=second+t.second;
        return temp;
    }
