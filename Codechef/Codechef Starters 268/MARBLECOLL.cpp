#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int a[n];
        for(int i=0;i<n;i++) {
            cin >> a[i];
        }
        int ans = 0;
        int mn = 2e9;
        // min trade price
        for(int j=0;j<n;j++ ) {
            mn = min(mn, a[j]);
        }
        for(int i =0;i<n;++i) {
            // find min price to buy
            int cur = a[i]; // directly
            ans += min(cur, mn*2);
        }
        cout << ans << endl;
    }

}
