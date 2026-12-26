#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float avg;
    Cricketer(string name,int runs,float avg){
        this->name = name;
        this->runs = runs;
        this->avg = avg;
    }

};
int main(){

    int x1 = 98;
    int* x2 = new int(12); //this is dynamically forming a new integer which is going in the heep memory
                        //iska permenent address ni bna but it is stored in a temporay address called x2

                        //similarity!!
    Cricketer c1("Virat Kohli",25000,9.6);
    Cricketer* c2 = new Cricketer("Rohit Sharma",18000,8.9); //c2 becomes the temp add holding rohit sharma data

    cout<<c1.name<<" "<<c1.runs<<" "<<c1.avg<<endl;
    cout<<c2->name<<" "<<c2->runs<<" "<<c2->avg<<endl; //calling as we call pointers!


  
}
