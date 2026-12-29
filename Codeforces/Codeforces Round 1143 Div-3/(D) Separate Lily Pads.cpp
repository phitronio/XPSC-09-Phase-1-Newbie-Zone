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
      map<ll,ll> mp;
      for(int i=0; i<n; i++){
         cin >> a[i];
         mp[a[i]]++;
      }

      ll cnt=0;
      while(!mp.empty()){
         auto [pos, c] = *mp.begin();
         mp.erase(mp.begin());

         // last group
         if(mp.empty()){
            cnt += c*(c-1)/2;
         }
         else if(c>1){
            int tz = __builtin_ctzll(pos);
            ll p = (1ll<<tz); // 2^tz
            ll next_pos = pos + p;
            cnt += (c-1);
            mp[next_pos] += (c-1);
         }
      }

      cout << cnt << endl;
   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
