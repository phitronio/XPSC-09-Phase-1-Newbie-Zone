#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll calc(vector<ll>&b, ll k){
  vector<ll> tmp;
  ll cost=0;
  int l=0,r=b.size()-1;
  while(l<r){
     cost += abs(b[l]-b[r]) - k;
     tmp.pb(b[l]);
     l++, r--;
  }
  b=tmp;
  return cost;
}

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
         ll n,k;
         cin >> n >> k;
         vector<ll> a(n);
         for(auto &i: a) cin >> i;
       
         sort(all(a), greater<ll>());
       
         ll ans=0;
         for(int i=1; i<=18; i++){
            ll cnt = (1ll<<i);
            if(cnt>n) break;
            ll cur=0;
       
            vector<ll> b;
            for(int j=0; j<cnt/2; j++){
               b.pb(a[j]);
               b.pb(a[n-j-1]);
            }
            sort(all(b), greater<ll>());
       
            while((int)b.size()>1){
               cur += calc(b,k);
            }
            ans = max(ans, cur);
       
         }
       
         cout << ans << endl;
   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
