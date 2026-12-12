#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        char ch ;
        cin>>ch;

        bool flag = true;

        string str = "codeforces";

        for(int i=0;i<10;i++){
            if(str[i]==ch) {
                flag = false;
                break;
            }
        }

        if(flag)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}