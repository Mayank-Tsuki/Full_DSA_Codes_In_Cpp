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
        this->health = health;    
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

int addScore(Player a , Player b){      
    return a.getscore() + b.getscore();
}

Player getMaxScorePlayer(Player a , Player b){
    if(a.getscore()>b.getscore()) return a;
    else return b;
}
int main(){
    Player harsh;
    Player saksham; 

    Player *urfi=new Player;   

    harsh.setage(20);
    harsh.setscore(100);
    harsh.sethealth(10);
    harsh.isalive(true);
    saksham.setage(20);
    saksham.setscore(90);
    saksham.sethealth(70);
    saksham.isalive(true);

    (*urfi).setage(19);   
    (*urfi).setscore(200);
    (*urfi).sethealth(2);

    Player players[3]={harsh,saksham,*urfi};
    cout<<players[0].getage();

    

}