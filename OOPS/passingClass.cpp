#include<iostream>
using namespace std;
class Player{
private:
 int health;
 int age;
 int score;
 bool alive;

 public: 
 // getter
 int getHealth(){
    return health;
 }
 int getAge(){
    return age;
 }
 int getScore(){
    return score;
 }
 int isAlive(){
    return alive;
 }
 // setter
 void setHealth(int health){
   this->health=health;
 }
 void setAge(int age){
    this->age=age;
 }
 void setScore (int score){
    this->score=score;
 }
 void setIsAlive (bool alive){
    this->alive=alive;
 }
};

int addScore(Player a,Player b){
    return a.getScore()+b.getScore();
}

Player getMaxScorePlayer(Player a, Player b){
   if(a.getScore()>b.getScore()) return a;
   else return b;
}
int main(){
Player harsh; // object creation , statically.
Player raghav; // compile time , static allocation

Player *urvi=new Player; // run time , dynamic allocation
// Player urviObject=*urvi;
harsh.setAge(21);
harsh.setScore(100);
harsh.setIsAlive(true);
harsh.setHealth(70);

raghav.setAge(22);
raghav.setScore(10);
raghav.setIsAlive(true);
raghav.setHealth(174);

// urviObject.setScore(40);
// urviObject.setAge(90);

// cout<<urviObject.getScore()<<endl;

urvi->setHealth(20);  // urvi->setHealth(20)==(*urvi).setHealth
cout<<urvi->getHealth()<<endl;

cout<<addScore(harsh,raghav)<<endl;
Player sanket=getMaxScorePlayer(harsh,raghav);
cout<<sanket.getScore()<<endl;
cout<<sanket.getHealth();
} 