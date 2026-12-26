#include<iostream>
using namespace std;

class Cricketer{
public:
    int runs;
    int matches;
    int average;

};
class Engineer{
public:
    int experience;
    string domain;

};
class phodu :public Engineer,Cricketer {//This is multiple inheritance ex:-(mother+father)
public:      
    string name;          

};
int main(){
    phodu ph;
    
}