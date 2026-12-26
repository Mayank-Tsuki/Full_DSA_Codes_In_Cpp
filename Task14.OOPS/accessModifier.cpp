#include<iostream>
using namespace std;

class Student{
private:          //Private accesss modifier(can only be access within the class)
    float marks;
public:           //Public access modifier
    int rno;
    string name;

    Student(){

    }
    Student(int rno,string name,float marks){
        this->rno = rno;
        this->name = name;
        this->marks = marks;
    }
    void displayMarks(){
        cout<<marks<<endl;
    }
    void setMarks(int marks){
        this->marks=marks;
    }
};
int main(){
    Student s1(17,"MAyank Rawat",91); //only by using constructor we can set or access the ele private access modifiers
    Student s2;
    s2.name = "Raghav";
    // s2.marks = 99; it will not happen!
    s2.rno = 15;
    s1.displayMarks();
    s1.setMarks(95);
    s1.displayMarks();
}