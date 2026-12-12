#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;

        int l=0;
        int r =5;

        int suml=0;
        int sumr = 0;

        while(l<r){
            suml += s[l];
            sumr += s[r];
            l++;
            r--;
        }

        if(suml == sumr) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}