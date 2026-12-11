#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n, m; cin >> n >> m;
        vector<int> a(n), b(m);
        for(int i=0;i<n;++i) {
            cin >> a[i];
        }
        for(int j=0;j<m;++j) {
            cin >> b[j];
        }
        sort(a.begin(), a.end()); // choto theke boro
        sort(b.rbegin(), b.rend()); // boro theke choto
        int ans = -1;
        int mx_extra = 0;
        int total = 0;
        for(int i=0;i<m;++i) {
            int cur = b[i];
            total += cur;
            // coordinate attack
            auto it = upper_bound(a.begin(), a.end(), cur);
            int coordinate = it - a.begin();
            int direct = cur;
            int extra = coordinate - direct;
            mx_extra = max(mx_extra, extra);
            if(total + mx_extra >= n) {
                ans = i + 1;
                break;
            }
        }
        cout << ans << endl;
    }
}
