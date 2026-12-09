#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int mn = INT_MAX;
        int mx = INT_MIN;

        vector<int> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i];

            mn = min(mn, v[i]);
            mx = max(mx, v[i]);
        }

        cout << mx - mn << endl;
    }

    return 0;
}