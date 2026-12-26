#include<iostream>
using namespace std;
class Bike{
public:
    int tyreSize;

    //default constructor
    Bike(){
        cout<<"constructor is called!"<<endl;    //return type of constructor is class!
    }

    
};

int main(){
    Bike TVS;
    Bike Honda;
}