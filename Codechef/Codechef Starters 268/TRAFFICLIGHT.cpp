#include <bits/stdc++.h>
using namespace std;

int main() {
    int r,g,t; cin >> g >> r >> t;
    if(t%(r+g) < g) cout << "GREEN";
    else cout << "RED";
}
