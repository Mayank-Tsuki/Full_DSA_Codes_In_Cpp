#include<iostream>
#include <algorithm>
#include <climits>
using namespace std;
class Gun{
public:
    void ammo(int x);
    void scope(int x);
    void damage(int x);
};

class Player{
private:
    int health;
    int score;
    int age;
    bool alive;
    Gun gun;      //class bahar banayi and then using it as nested(nested in class from outside class)

    class Helmet{   //class ander hi bnayi (nested in class in class)
        int hp;
        int level;

        public:
        void setHp(int hp){
            this->hp = hp;
        }
        void setLevel(int level){
            this->level = level;
        }
        int getHp(){
            return hp;  //hp in top most
        }
        int getLevel(){
            return level;
        }
    };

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
    Gun getgun(){
        return gun;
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
    void setGun(Gun gun){
        this->gun = gun;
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

    Gun akm;
    akm.ammo(100);
    akm.damage(50);
    akm.scope(4);

    Gun awm;
    awm.ammo(15);
    awm.damage(150);
    awm.scope(8);




    harsh.setage(20);
    harsh.setscore(100);
    harsh.sethealth(10);
    harsh.isalive(true);
    harsh.setGun(akm);  //This the code of nested class in class

    saksham.setage(20);
    saksham.setscore(90);
    saksham.sethealth(70);
    saksham.isalive(true);
    saksham.setGun(awm);  //This the code of nested class in class

}