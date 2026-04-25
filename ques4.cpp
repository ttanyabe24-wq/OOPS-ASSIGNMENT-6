// friend function

// Write a program to add data objects of two different classes using friend functions.
#include<iostream>
using namespace std;
class b;
class a{
    private:
    int x;
    public:
    a(int y){
        x=y;
    }
    friend void toadd(a,b);
};
class b{
    private:
    int m;
    public:
    b(int n){
        m=n;
    }
    friend void toadd(a,b);
};
void toadd( a a1, b b1){
 int sum=a1.x+b1.m;
 cout<<"sum is: "<<sum;
}
int main(){
    int n1;
    int n2;
    cout<<"enter number to add";
    cin>>n1;
    cout<<endl;
    cin>>n2;
    a obj1(n1);
    b obj2(n2);
    toadd(obj1,obj2);
    return 0;
}
