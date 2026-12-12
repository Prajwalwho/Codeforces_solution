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


        vector<int> bana(n+1);
        for(int i=0;i<n;i++){
            bana[v[i]] = i+1;
        }

        int now = 1;
        long long dist = 0;

        for(int i=n;i>= 1;i--){
            dist += abs(now - bana[i]);
            now = bana[i];
        }

        cout<<dist<<endl;
    }
}