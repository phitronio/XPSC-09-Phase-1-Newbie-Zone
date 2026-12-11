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
        for(int i =0;i<n;++i) {
            // find min price to buy
            int cur = a[i]; // directly
            // trade
            for(int j=0;j<n;j++ ) {
                if(i != j) {
                    cur = min(cur, a[j] * 2);
                }
            }
            ans += cur;
        }
        cout << ans << endl;
    }

}
