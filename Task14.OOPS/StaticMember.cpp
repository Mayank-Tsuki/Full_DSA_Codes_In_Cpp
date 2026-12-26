#include<iostream>
using namespace std;
class Bike{
public:
    static int noOfBikes;  //this belongs to the class!
    int tyreSize;
    int engineSize;

    //Parameterized constructor
    Bike(int tyreSize, int engineSize){  //values is initilized!
        this->tyreSize = tyreSize;
        this->engineSize = engineSize;
        cout<<"constructor is called!"<<endl;    //return type of constructor is class!
    }

    // void noOfBikes(int no){
    //     noOfBikes = no;
    //     noOfBikes++;
    // }
};
int Bike::noOfBikes = 10;

int main(){
    Bike TVS(12, 12000);
    Bike Honda(15, 14000);
    cout<<TVS.noOfBikes<<endl;
    cout<<Honda.noOfBikes<<endl;

}