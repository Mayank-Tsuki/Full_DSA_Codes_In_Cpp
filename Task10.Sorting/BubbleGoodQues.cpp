#include<iostream>
#include<string>
using namespace std;

//Sort a sting in decreasing order of values associated after removal..
//..of values smaller than x.

int main(){
    string s = "AKSJFJIEXHAYQIZXYYXIAZX";
    string str;
    for(int i = 0 ; i < s.size() ; i++){

        if(s[i] >= 'X') str.push_back(s[i]);

    }
    for(int i = 0 ; i < str.size() - 1 ; i++){
        for( int j = 0 ; j < str.size() - 1 - i; j++ ){
            if(int(str[j]) < int(str[j+1])){
                char temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
        }
    }

    for(int i = 0 ; i < str.size() ; i++){
        cout<<str[i];
    }
    return 0;  
}