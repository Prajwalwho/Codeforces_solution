#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;

        vector<int> v(n);

        for(int i=0;i<n;i++){
            cin>>v[i];
        }


        int robinHave = 0;

        int cnt = 0;

        for(int i=0;i<n;i++){
            if(v[i] >= k){
                robinHave += v[i];
                v[i] = 0;
            }
            else if(v[i] == 0 ) {
                if(robinHave >=1){
                    v[i] +=1;
                    robinHave -=1;
                    cnt++;

                }
            }

        }

        cout<<cnt<<endl;


    }

}