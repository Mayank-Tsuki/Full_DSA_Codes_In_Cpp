#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
        unordered_set<int> s;
        s.insert(1);
        s.insert(2);
        s.insert(3);
        s.insert(4);

        //find the size of the element
        cout<<s.size()<<endl;

        //removes the element!
        s.erase(2);
        cout<<s.size()<<endl;

        //printing
        for(int ele : s) {
            cout<<ele<<" ";
        }
        cout<<endl;

        //finding target value
        if(s.find(4)!=s.end()){
            cout<<"Target exists";
        }
        else //s.find(4)==s.end()
            cout<<"Target doesn't exists!";
        
        

}