#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    // set<int> s;
    // s.insert(5);
    // s.insert(3);
    // s.insert(1);
    // s.insert(7);
    // for(auto ele : s){
    //     cout<<ele<<" ";
    // }

    map<string,int> m;   //string mei ascii values check hongi key ki
    
    m["Mayank"] = 30;   //key k hisab se order banra
    
    m["Harsh"] = 20;
    m["Aadi"] = 40;
    for(auto x : m){
        cout<<x.first<<" "<<x.second<<endl; 
    } 
}