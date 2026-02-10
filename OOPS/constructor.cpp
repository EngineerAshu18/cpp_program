#include<iostream>
using namespace std;
class Bike{
    public:
    int tyreSize;
    int engineSize;

    // default constructor
    //values intialize karo
    Bike (int tyreSize, int engineSize){
        this->tyreSize=tyreSize;
        this->engineSize=engineSize;
    }

    // Distructor
~Bike(){
    cout<<"distructor is called"<<endl;
}
};
int main(){
Bike tvs(12,100); // object creation // constructor ko call jaayegi
Bike honda(13,150);
Bike royalEnfield(15,350);

bool flag =true;
if(flag==true){
    Bike bmw(17,1000);
    cout<<bmw.tyreSize<<" "<<bmw.engineSize<<endl;
}
cout<<tvs.tyreSize<<" "<<tvs.engineSize<<endl;
cout<<honda.tyreSize<<" "<<honda.engineSize<<endl;
cout<<royalEnfield.tyreSize<<" "<<royalEnfield.engineSize<<endl;
// tvs.tyreSize=10;
}