#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        unordered_map<int,int> freq;
        for(int i=0;i<n;i++){
            freq[v[i]]++;
        }
        bool hogaya = false;

        for(auto it=freq.begin();it != freq.end();it++){
            if(it->second >=3){
                cout<<it->first<<endl;
                hogaya = true;
                break;
            }
        }
        
        if(hogaya);
        else cout<<-1<<endl; 
        
    }
}