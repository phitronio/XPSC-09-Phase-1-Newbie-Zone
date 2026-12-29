#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n;
      cin >> n;
      vector<ll> a(n);
      for(auto &i: a) cin >> i;

      ll ans1 = a[0]-1;
      ll ans2 = a[n-1]-1;
      ll ans3 = INT_MIN;

      for(int i=1; i<n-1; i++){
         ans3 = max(ans3, a[i]-2);
      }

      cout << max({ans1, ans2, ans3}) << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
