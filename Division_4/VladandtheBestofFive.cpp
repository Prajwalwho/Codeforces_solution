#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        vector<char>v(5);

        int cntA=0;
        int cntB=0;

        for(int i=0;i<5;i++){
            cin>>v[i];
            if(v[i]=='A') cntA++;
            else cntB++;
        }

        if(cntA>cntB)cout<<'A'<<endl;
        else cout<<'B'<<endl;
    }
    return 0;
}