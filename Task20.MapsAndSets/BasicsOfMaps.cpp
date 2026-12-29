#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
        unordered_map<string,int> mp;  //key,value
        pair<string,int> p1;
        pair<string,int> p2;
        pair<string,int> p3;
        p1.first = "Mayank";
        p1.second = 76;
        p2.first = "Shaurya";
        p2.second = 77;
        p3.first = "Harsh";
        p3.second = 78;

        mp["Manish"] = 79;
        mp["Raghav"] = 80;

        mp.insert(p1);
        mp.insert(p2);
        mp.insert(p3);

        for(auto p : mp){
            cout<<p.first<<" "<<p.second<<endl;
        }
        cout<<endl<<endl;

        mp.erase("Raghav");
        for(auto p : mp){
            cout<<p.first<<" "<<p.second<<endl;
        }


}