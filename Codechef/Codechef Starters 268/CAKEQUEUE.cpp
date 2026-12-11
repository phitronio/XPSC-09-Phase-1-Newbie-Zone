#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<pair<int, int>> vp;
        for(int i=1;i<=n;++i) {
            int val; cin >> val;
            int pos = i;
            vp.push_back({val, pos});
        }
        sort(vp.begin(), vp.end());
        for(auto [x,y]: vp) cout << y << ' '; 
        cout << endl;
    }
}
