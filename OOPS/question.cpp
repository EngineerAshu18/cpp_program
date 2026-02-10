#include<iostream>
using namespace std;
class Cricketer{
    public:
    char name;
    int age;
    int noOfTestMatches;
    int averageScore;
};
int main(){
Cricketer virat;
virat.name='V';
virat.age=30;
virat.noOfTestMatches=100;
virat.averageScore=80;

Cricketer dhoni;
dhoni.name='D';
dhoni.age=40;
dhoni.noOfTestMatches=130;
dhoni.averageScore=70;

Cricketer cricketers[2]={virat, dhoni};
for(int i=0;i<2;i++){
    cout<<cricketers[i].name<<endl;
    cout<<cricketers[i].age<<endl;
    cout<<cricketers[i].noOfTestMatches<<endl;
    cout<<cricketers[i].averageScore<<endl;
}
}