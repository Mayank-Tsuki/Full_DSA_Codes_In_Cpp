#include<iostream>
#include <algorithm>
#include <climits>
using namespace std;
class Player{
private:
    int health;
    int score;
    int age;
    bool alive;

public:
    int gethealth(){
        return health;
    }
    int getscore(){
        return score;
    }
    int getage(){
        return age;
    }
    bool isalive(){
        return alive;
    }
    void sethealth(int health){
        this->health = health;   //this function is used to make health as this fnc health
    }
    void setscore(int score){
        this->score = score;
    }
    void setage(int age){
        this->age = age;
    }
    void isalive(bool alive){
        this -> alive = alive;
    }
};

int addScore(Player a , Player b){      //Taking a class as input
    return a.getscore() + b.getscore();
}

Player getMaxScorePlayer(Player a , Player b){
    if(a.getscore()>b.getscore()) return a;
    else return b;
}
int main(){
    Player harsh;
    Player saksham; //compile-time,static allocation

    Player *urfi=new Player;   //run-time,dynamic allocation

    harsh.setage(20);
    harsh.setscore(100);
    harsh.sethealth(10);
    harsh.isalive(true);
    saksham.setage(20);
    saksham.setscore(90);
    saksham.sethealth(70);
    saksham.isalive(true);

    (*urfi).setage(19);   //Pointer making it dynamic allocation!
    (*urfi).setscore(200);
    (*urfi).sethealth(2);

    cout<<(*urfi).gethealth()<<endl;
    cout<<urfi->gethealth()<<endl; //does same thing like above


    cout<<harsh.gethealth()<<endl;

    cout<<addScore(harsh,saksham)<<endl;

    Player sanket = getMaxScorePlayer(harsh,saksham);

    cout<<sanket.getscore()<<endl;
    

}