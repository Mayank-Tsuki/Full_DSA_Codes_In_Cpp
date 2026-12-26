#include<iostream>
using namespace std;

class Scooty{
public:
    int topspeed;
    float milage;
    
    virtual void sound(){         //This fnc helps to find the same fn in the inheritent class,if present send their value!
        cout<<"Vroom-Vroom!"<<endl;
    }
private:
    int bootspace;
};

class Bike : public Scooty{
    public:
    int gears;

    void sound(){
        cout<<"Broom-Broom!"<<endl;
    }
};
class Superbike : public Scooty{
public:
    void sound(){
        cout<<"zroom-zroom!"<<endl;
    }
};
int main(){
    Scooty* b = new Bike();
    b->sound();

    Scooty* s = new Superbike();
    s->sound();

}