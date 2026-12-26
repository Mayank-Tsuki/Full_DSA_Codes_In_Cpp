#include<iostream>
using namespace std;

class Student{
public:
    string name;
    int rno;
    float marks;

    Student(string s,int r , int m){ //constructor-> makes easy to manupulate or assign values
        name = s;
        rno = r;
        marks = m;
    }

};
void change(Student s){ //This value goes by pass by value
    s.name ="Harsh";
}

void change2(Student &s){ //This value goes by pass by ref
    s.name ="Harsh";
}

int main(){
    Student s("Mayank",21,97);
    cout<<s.name<<endl;

    change(s);
    cout<<s.name<<endl;

    change2(s);
    cout<<s.name<<endl;

    Student* ptr = &s;  //Pointer is created, it acts or passes by pass by reference
    // (*ptr).name="Aryan"; 
    ptr->name="Aryan";
    cout<<s.name<<endl;

    // Student* s = new Student("Karan",54,90); //directly assign to pointer!
    // cout<<s->name<<endl;
    // change2(s);
    // cout<<s->name<<endl;

    return 0;
}