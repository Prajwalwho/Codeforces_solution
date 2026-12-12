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
        
        int wt_locker = INT_MAX;


        for(int i=0;i<n;i++){
            if(v[i] %3 != 2){
                wt_locker = min(wt_locker,v[i]);
            }
        }

        if(wt_locker == INT_MAX){
            cout<<-1<<endl;
        }
        else cout<<wt_locker<<endl;
        
    }
}