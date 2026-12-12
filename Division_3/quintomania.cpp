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

        bool melody = true;
        for(int i=0;i<n-1;i++){
            if(abs(v[i]-v[i+1]) == 5 || abs(v[i]-v[i+1]) == 7 );
            else melody = false;
        }

        if(melody) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}