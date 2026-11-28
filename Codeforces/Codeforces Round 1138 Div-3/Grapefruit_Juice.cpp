#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      ll n,k,p;
      cin >> n >> k >> p;
      vector<ll> a(n);
      for(int i=0; i<n; i++) cin >> a[i];

      sort(a.begin(), a.end());
      vector<ll> suf(n+1);
      for(int i=n-1; i>=0; i--){
         suf[i] = suf[i+1] + a[i];
      }

      ll ans = suf[0];
      for(int i=0; i<n; i++){
         int b = (i+1)/k;
         ll val = b*p + suf[i+1];
         ans = max(ans, val);
      }
      cout << ans << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
