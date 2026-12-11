#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;

        s.erase(s.length()-2);

        cout<<s+'i'<<endl;
    }
    return 0;
}