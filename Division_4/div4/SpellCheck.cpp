#include<bits/stdc++.h>
using namespace std;
int main(){
    int k;
    cin>>k;
    
    while(k--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        if(s.length() != 5) {
            cout<<"NO"<<endl;
            continue;
        }

        unordered_map<char,int>mpp;

        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }

        string t = "Timur";

        for(int i=0;i<t.length();i++){
            mpp[t[i]]--;
        }

        bool flag = true;
        for(auto it = mpp.begin();it != mpp.end();it++){
            if(it->second != 0){
                flag = false ;
                break;
            }
        }

        if(flag)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}