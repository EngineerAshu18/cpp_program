#include<iostream>
using namespace std;
class Player{
    public:   // public privet protected
    int score; // data members
    int health;

    void showhealth(){  // member function
        cout<<"Health is"<<health<<endl;
    }
    void showscore(){
        cout<<"score :"<< score;
    }
};


int main(){
    Player amit;
    amit.score=90;
    amit.health=100;
    cout<<amit.score<<endl;
    cout<<amit.health<<endl;

    Player harsh;
    harsh.score=100;
    harsh.health=20;
    cout<<harsh.score<<endl;
    cout<<harsh.health<<endl;

    amit.showhealth();
    amit.showscore();
}