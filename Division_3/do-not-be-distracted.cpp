#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;
        
        string s(n);
        cin>>s;

        set<char> seen;
        bool valid = true;

        for(int i=0;i<n;i++){
            if(i>0 && s[i]==s[i-1]){
                continue;
            }
            if(seen.count(s[i])){
                valid= false;
                break;
            }

            seen.insert(s[i]);
        }
        cout<<(valid?"yes":"no")<<endl;


    }
}