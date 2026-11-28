#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n;
vector<ll> a;
ll rec(int i, int k, vector<vector<ll>>&dp){
   if(i==n) return 0;
   if(dp[i][k]!=-LLONG_MAX) return dp[i][k];
 
   ll ans=0;
   if(k&1){
      ans = max(rec(i+1,0, dp), rec(i+1,1,dp)+a[i]);
   }
   else{
      ans = min(rec(i+1,0, dp)-a[i], rec(i+1,1,dp));
   }
 
   return dp[i][k] = ans;
};

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
     cin >> n;
      a.resize(n);
      vector<ll> v1(n), v2(n)
     for(auto &i: v1) cin >> i;
     for(auto &i: v2) cin >> i;
     for(int i=0; i<n; i++){
        a[i] = v1[1]-v2[i];
     }
   
     vector<vector<ll>> dp(n, vector<ll>(2,LLONG_MAX));
     ll ans = rec(0,1,dp);
     
     if(ans>0) cout << "Sunny" << endl;
     else if(ans<0) cout << "Aubrey" << endl;
     else cout << "Draw" << endl;

   }
   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
