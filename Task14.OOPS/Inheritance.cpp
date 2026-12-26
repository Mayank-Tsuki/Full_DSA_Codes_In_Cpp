#include<iostream>
using namespace std;

class Scooty{
public:
    int topspeed;
    float mileage;
private:              //child can't inherit the private section
    int bootspace;

};
class Bike :public Scooty{    //By this we can inherit the variable of scooty to this class!
public:                // Bike=child class,Scooty=parent class 
    int gears;

};
int main(){
    Bike b1;
    b1.topspeed = 230;
    b1.mileage = 250000;
    b1.gears = 10;
}