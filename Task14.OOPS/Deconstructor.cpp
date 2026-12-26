#include<iostream>
using namespace std;
class Bike{
public:
    int tyreSize;
    int engineSize;

    Bike(int tyreSize, int engineSize){  //values is initilized!
        this->tyreSize = tyreSize;
        this->engineSize = engineSize;
        cout<<"constructor is called!"<<endl;    //return type of constructor is class!
    }
      //Deconstructor!!
    //jaise game mei koi off hue,then koi extra space kharch na ho isliye
    //deconstructor us space jismei vo banda khel rha tha use khatam kr deta hai
    ~Bike(){
        cout<<"constructor is deconstructed"<<endl; 
    }

    
};

int main(){
    Bike TVS(12, 12000);
    Bike Honda(15, 14000);

    bool flag = true;
    if(flag=true){      //bmw ka area is within these curly brackets, so jaise ye brackets end honge deconstructor is called!
        Bike bmw(15,5100);
        cout<<bmw.tyreSize<<endl<<bmw.engineSize<<endl;
    }

    cout<<TVS.tyreSize<<endl<<TVS.engineSize<<endl;
    cout<<Honda.tyreSize<<endl<<Honda.engineSize<<endl;
}