#include<iostream>
using namespace std;
class Bike{
public:
    int tyreSize;
    int engineSize;

    //constructor will have the same name as of the class name!
    //Parameterized constructor
    Bike(int tyreSize, int engineSize){  //values is initilized!
        this->tyreSize = tyreSize;
        this->engineSize = engineSize;
        cout<<"constructor is called!"<<endl;    //return type of constructor is class!
    }

    
};

int main(){
    Bike TVS(12, 12000);  //ab hum directly bject create krte samay values de sakte hai by the help of constructor!
    Bike Honda(15, 14000);

    cout<<TVS.tyreSize<<endl;
    cout<<Honda.tyreSize<<endl;
    cout<<TVS.engineSize<<endl;
    cout<<Honda.engineSize<<endl;
}