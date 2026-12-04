#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main() {
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<int> a(n);
        for(auto &i: a) cin >> i;
        sort(a.rbegin(), a.rend());
        int move = 0;
        for(int i=0;i<n;++i) {
            // current element chara bakigulor lcm lagbe
            if(a[i] == 1) continue;
            int lc = 1;
            for(int j=0;j<n;++j) {
                if(j == i) continue;
                lc = lcm(a[j], lc);
                if(lc > k) break;
            }
            // cross check
            if(lc > k) continue;
            if(gcd(lc, a[i]) == 1) {
                move++;
                a[i] = 1;
            }
        }
        // cout << move << endl;
        if(move % 2 == 1) cout << "Alice\n";
        else cout << "Bob\n";
    }
}
