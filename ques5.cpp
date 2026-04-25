#include<iostream>
using namespace std;
class Complex{
   private:
   int real;
   int imag;
   public:
   Complex(int i,int r){
    real=r;
    imag=i;
   }
   Complex(Complex &c){
    this->real=c.real;
    this->imag=c.imag;
   }
   void display(){
    cout<<"real"<<real<<'/n'<<"imag"<<imag;
   }
   friend void sum(Complex,Complex);
};
void sum(Complex c1,Complex c2){
    int r=c1.real+c2.real;
    int i=c1.imag+c2.imag;
};
int main(){
    int r1,i1,r2,i2;
    cout << "Enter real and imaginary part of first complex number: ";
    cin >> r1 >> i1;

    cout << "Enter real and imaginary part of second complex number: ";
    cin >> r2 >> i2;

    Complex c1(r1, i1);
    Complex c2(r2, i2);
    Complex c3=c1;
     c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    cout << "Copied Complex Number: ";
    c3.display();
    sum(c1, c2);

    return 0;
}


