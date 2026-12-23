#include<iostream>
#include<climits>
using namespace std;
int bestClosingTime(string s) {
    int n = s.length();
    int pre[n+1];
    int suf[n+1];

    //prefix
    int p = 1;
    pre[0]=0;
    for(int i = 1 ;i<=n;i++){
        if(s[i-1]=='Y') {
            pre[i]+=p;
            p++;
        }
        else pre[i]=pre[i-1];
    }

    //suffix
    suf[n]=0;
    p=1;
    for(int i =n-2  ; i >=0 ;i-- ){
        if(s[i+1]=='N'){
            suf[i]+=p;
            p++;
        }
        else suf[i]=suf[i+1];
    }
    for(int i = 0 ;i <n+1 ;i++){
        pre[i] += suf[i];
    }
    int k = INT_MAX;
    for(int i = 0 ; i < n+1 ; i++){
            if(pre[i]>k) k=pre[i];
    }
    for(int i = 0 ; i < n+1 ; i++){
        if(pre[i]==k) return i;
    }
        
}
int main(){
    string s ="YYNY";
    cout<<bestClosingTime(s);
    return 0;
}