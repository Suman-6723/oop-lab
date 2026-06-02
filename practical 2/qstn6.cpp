/*program to add two complex numbers in the form of a+ib using simple class and operator overloading taking input from the user.
*/
#include<iostream>
using namespace std;
class Complex{
    private:
    float real,real1;
    float imag,imag2;
    public:
    Complex(Complex &a2){
        cout<<"enter the real and imaginary part of the first complex number"<<endl;
        cin>>real>>imag;
    }
    Complex(){
        cout<<"enter the real and imaginary part of the second complex number"<<endl;
        cin>>real1>>imag2;
    }
    void display(Complex &a2){
        float real3=real+real1;
        float imag3=imag+imag2;
        cout<<"the sum of the two complex numbers is "<<real3<<"+"<<imag3<<"i"<<endl;
    }