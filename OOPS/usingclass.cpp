#include<iostream>
using namespace std;
class Calculator{
    private:
    int a; // data members
    int b;
    public:
    void add(){  // member functions
        cout<<a+b<<endl;
    }
    void subtract(){
        cout<<a-b;
    }
};
int main(){
Calculator calci;
calci.a=10;
calci.b=9;
calci.add();
calci.subtract();
}