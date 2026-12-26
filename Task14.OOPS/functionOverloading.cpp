#include<iostream>
using namespace std;

//This is function overloading where multiple function are created with same parameters and function
class Loading{
public:
    void sum(string a , string b){
        cout<<a+b<<endl;
    }   
    void sum(int a , int b){
        cout<<a+b<<endl;
    } 
    void sum(int a , int b,int c){
        cout<<a+b+c<<endl;
    }        
};
int main(){
    Loading l;
    l.sum(12,24);
    l.sum(12,56,24);
    l.sum("Mayank"," Rawat");
}