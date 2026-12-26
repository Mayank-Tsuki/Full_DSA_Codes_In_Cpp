#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    Cricketer(string name,int runs){
        this->name = name;
        this->runs = runs;
    }
    
};
void change(Cricketer* p){
        p->runs = 70000;  //(*p).runs
    }
int main(){
    Cricketer c1("Virat Kohli",25000);
    Cricketer c2("Rohit Sharma",18000);
    

    cout<<c1.runs<<endl;
    change(&c1);
    cout<<c1.runs<<endl;



    Cricketer* p1=&c1;
    cout<<p1->name<<endl;   //c1.name
    p1->runs=12000;
    cout<<p1->runs<<endl;
}
