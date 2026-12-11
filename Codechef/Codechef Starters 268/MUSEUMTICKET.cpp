#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int a[n];
        for(int i=0;i<n;++i) {
            cin >> a[i];
        }
        int ans = 0;
        int min_price = 1e9;
        for(int i=0;i<n;++i) {
            // i tomo din e ticket kinte chai
            min_price = min(min_price, a[i]);
            
            ans += min_price;
        }
        cout << ans << endl;
    }
}
