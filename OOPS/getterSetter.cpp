#include<iostream>
using namespace std;
class Player{
    private:   // public privet protected
    int score; // data members
    int health;
  public:
     // setter
     void setScore(int s){
        cout<<"Score set kiya ja rha hai";
        score=s;
     }
     void setHealth(int h){
        cout<<"health change kiya ja rha hai";
        health=h;
     }
     // getter
     int getScore(){
        return score;
     }
     int getHealth(){
        return health;
     }
};


int main(){
    // constructors

    Player harsh;
    harsh.setScore(10);
    harsh.setHealth(50);
    cout<<harsh.getScore()<<endl;
    cout<<harsh.getHealth();
}